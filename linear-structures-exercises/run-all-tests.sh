#!/usr/bin/env bash
set -u
CXX=${CXX:-g++}
CXXFLAGS=${CXXFLAGS:--std=c++17 -O2}
ROOT="$(cd "$(dirname "$0")" && pwd)"
TOTAL=0
PASS=0
FAIL=0
COMPILE_FAIL=0
preview() { local line=""; IFS= read -r line < "$1" || true; if (( ${#line} > 120 )); then printf '%s...\n' "${line:0:120}"; else printf '%s\n' "$line"; fi; }
run_problem() {
  local folder="$1"
  echo ""; echo "--- $(basename "$folder") ---"
  cd "$folder" || return
  if [[ -f harness.cpp ]]; then $CXX $CXXFLAGS harness.cpp template.cpp -o __local_test; else $CXX $CXXFLAGS template.cpp -o __local_test; fi
  if [[ $? -ne 0 ]]; then echo "[COMPILE FAIL]"; COMPILE_FAIL=$((COMPILE_FAIL+1)); cd "$ROOT" || exit 1; return; fi
  shopt -s nullglob
  for in_file in tests/*.in; do
    local base expected got
    base="$(basename "$in_file" .in)"
    expected="tests/$base.out"
    got="tests/$base.got"
    TOTAL=$((TOTAL+1))
    ./__local_test < "$in_file" > "$got"
    if diff -q "$expected" "$got" >/dev/null 2>&1; then
      echo "[PASS] $base"; printf '  Expected: '; preview "$expected"; printf '  Got     : '; preview "$got"; PASS=$((PASS+1)); rm -f "$got"
    else
      echo "[FAIL] $base"; printf '  Expected: '; preview "$expected"; printf '  Got     : '; preview "$got"; FAIL=$((FAIL+1))
    fi
  done
  rm -f __local_test; cd "$ROOT" || exit 1
}
shopt -s nullglob
for folder in "$ROOT"/*; do [[ -d "$folder" && -f "$folder/template.cpp" ]] && run_problem "$folder"; done
echo "Final Summary: Total $TOTAL | Pass $PASS | Fail $FAIL | Compile fail $COMPILE_FAIL"
read -r -p "Press Enter to close..." _
[[ $FAIL -eq 0 && $COMPILE_FAIL -eq 0 ]]
