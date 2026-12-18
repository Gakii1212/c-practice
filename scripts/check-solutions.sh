#!/usr/bin/env bash
# 管理者向け: すべての解答例が自分のテストに通るか確かめる
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
fail=0
for sol in "$ROOT"/solutions/*.c; do
  id="$(basename "$sol" .c)"
  if bash "$ROOT/judge" "$id" "$sol" > /tmp/check.log 2>&1; then
    echo "OK   $id"
  else
    echo "FAIL $id"
    cat /tmp/check.log
    fail=1
  fi
done
exit $fail
