#!/bin/sh
# Runs the 4 programs with known answers: make test
here=$(cd "$(dirname "$0")" && pwd)
folder=$(mktemp -d)
cd "$folder" || exit 1
failed=0

# check "input" program "text expected in the output"
check() {
  if printf "$1" | "$here/$2" 2>&1 | grep -qF -- "$3"; then echo "ok      $2  $3"
  else echo "FAILED  $2  $3"; failed=1; fi
}

check 'F 13\nQ\n' q1 '= 6227020800'
check 'B 0\nQ\n' q1 'fibonacci(0)  = 0'
check 'B 50\nQ\n' q1 '12586269025'
check 'R 1 4 1\nQ\n' q1 'Square root of 4.0000 = 2.0000'
check 'D 1 7\nQ\n' q1 '1 3 5 7'
check 'D 9 2\nQ\n' q1 'No computation needed.'
check 'D 1 2147483647\nQ\n' q1 '1 3 5 7'
check 'I nofile.txt\nQ\n' q1 'Could not open nofile.txt'

printf 'F 5\nD 1 7\nD 9 2\nD 1 1e300\nF 1e300\n' > commands.txt
check 'I commands.txt\nQ\n' q1 'factorial(5) = 120'
check 'I commands.txt\nQ\n' q1 'does not fit in 64 bits'
for name in saved.txt filesavior.txt; do
  printf "O $name\nF 5\nI commands.txt\nD 9 2\nQ\n" | "$here/q1" > /dev/null 2>&1
  if grep -qF 'factorial(5)  = 120' $name && [ "$(grep -cF 'No computation needed.' $name)" = 2 ]; then echo "ok      q1  session saved in $name"
  else echo "FAILED  q1  session saved in $name"; failed=1; fi
done

check 'x\n2\n' q2 '1 2 1'

check '' q3 "file doesn't exist"
printf '1 2 3 4' > numbers.txt
check '' q3 'StdDev is: 1.12'
seq 1 1001 > numbers.txt
check '' q3 'Array size is: 1000'
check '' q3 'Only the first 1000 numbers'

check '6\n10 10 10 10 10 10\n' q4 '1000000000000'
check '0\n' q4 'Invalid size entered.'

rm -r "$folder"
exit $failed
