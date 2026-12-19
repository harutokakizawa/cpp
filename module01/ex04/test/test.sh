#!/usr/bin/env bash

set -euo pipefail

SCRIPT_DIR="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)"
REPLACE="$SCRIPT_DIR/../replace"

# 各行は filename s1 s2 の順
cases=(
  "empty.txt old new"
  "emptyLine.txt cat dog"
  "line.txt a aa"
  "multiLine.txt cat dog"
  "oneChar.txt a b"
  "cat.txt cat dog"
  "red.txt red blue"
  "banana.txt ana X"
  "nonWord.txt theta alpha"
  "nonExist.txt x y"
)

for test_case in "${cases[@]}"; do
  read -r filename s1 s2 <<< "$test_case"
  echo "実行: $filename / $s1 -> $s2"
  "$REPLACE" "$SCRIPT_DIR/$filename" "$s1" "$s2"
done