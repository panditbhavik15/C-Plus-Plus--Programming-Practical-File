#!/usr/bin/env bash
#
# Quick sanity check for the practicals.
#
# Usage:
#   bash run-tests.sh
#
set -uo pipefail

CC="${CC:-gcc}"
CFLAGS="${CFLAGS:--std=c11 -Wall -Wextra}"
OUTDIR="build"

if ! command -v "$CC" >/dev/null 2>&1; then
    echo "error: compiler '$CC' was not found." >&2
    exit 1
fi

mkdir -p "$OUTDIR"

total=0
failed=0

for src in Program*.c; do
    [ -e "$src" ] || continue
    total=$((total + 1))
    name="${src// /_}"
    out="$OUTDIR/$name"

    if ! "$CC" $CFLAGS "$src" -o "$out" 2>"$out.log"; then
        failed=$((failed + 1))
        printf 'FAIL  %s (compile error)\n' "$src"
        sed 's/^/         /' "$out.log"
        continue
    fi
    rm -f "$out.log"

    printf 'OK    %s\n' "$src"
done

echo
if [ "$total" -eq 0 ]; then
    echo "No programs found."
    exit 1
fi

if [ "$failed" -ne 0 ]; then
    echo "$failed of $total program(s) failed."
    exit 1
fi

echo "All $total program(s) compiled successfully."
