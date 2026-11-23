#!/usr/bin/env bash
set -u
CXX=${CXX:-g++}
CXXFLAGS=${CXXFLAGS:--std=c++17 -O2}
TOTAL=0
PASS=0
FAIL=0
preview() { local line=""; IFS= read -r line < "$1" || true; if (( ${#line} > 120 )); then printf '%s...\n' "${line:0:120}"; else printf '%s\n' "$line"; fi; }
if [[ -f harness.cpp ]]; then $CXX $CXXFLAGS harness.cpp template.cpp -o prog; else $CXX $CXXFLAGS template.cpp -o prog; fi
if [[ $? -ne 0 ]]; then echo "[COMPILE FAIL]"; read -r -p "Press Enter to close..." _; exit 1; fi
shopt -s nullglob
for in_file in tests/*.in; do
  base="$(basename "$in_file" .in)"; out="tests/$base.out"; got="tests/$base.got"; TOTAL=$((TOTAL+1))
  ./prog < "$in_file" > "$got"
  if diff -q "$out" "$got" >/dev/null 2>&1; then
    echo "[PASS] $base"; printf '  Expected: '; preview "$out"; printf '  Got     : '; preview "$got"; PASS=$((PASS+1)); rm -f "$got"
  else
    echo "[FAIL] $base"; printf '  Expected: '; preview "$out"; printf '  Got     : '; preview "$got"; FAIL=$((FAIL+1))
  fi
done
echo "Summary: Total $TOTAL | Pass $PASS | Fail $FAIL"
read -r -p "Press Enter to close..." _
[[ $FAIL -eq 0 ]]
