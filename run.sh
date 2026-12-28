#!/bin/zsh
# Usage: ./run.sh 657   or   ./run.sh lc_657
ROOT="$(cd "$(dirname "$0")" && pwd)"
name="$1"
[[ -z "$name" ]] && { echo "usage: ./run.sh <number|lc_number>"; exit 1; }
[[ "$name" != lc_* ]] && name="lc_$name"
src="$ROOT/algos/$name.cpp"
[[ -f "$src" ]] || { echo "not found: $src"; exit 1; }
mkdir -p "$ROOT/build"
clang++ -std=c++17 -I "$ROOT" "$src" -o "$ROOT/build/$name" && "$ROOT/build/$name"
