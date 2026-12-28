#!/bin/sh
# Build with warnings as errors and check the documented example plus invalid input.
set -eu
cd "$(dirname "$0")/.."
cc -std=c11 -Wall -Wextra -Werror main.c -o student-information
trap 'rm -f student-information out.txt' EXIT
printf 'Ahmed Farag\n20\n12345\nComputer Engineering\n' | ./student-information > out.txt
grep -q "Name      : Ahmed Farag" out.txt
grep -q "Major     : Computer Engineering" out.txt
if printf 'Ahmed\n999\n' | ./student-information > /dev/null 2>&1; then echo "invalid age was accepted" >&2; exit 1; fi
if printf '\n' | ./student-information > /dev/null 2>&1; then echo "empty name was accepted" >&2; exit 1; fi
echo "All tests passed."
