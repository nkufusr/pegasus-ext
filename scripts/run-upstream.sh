#!/usr/bin/env bash
set -euo pipefail
ROOT_DIR=$(pwd)
BUILD_DIR="$ROOT_DIR/build-upstream"
BIN=$(find "$BUILD_DIR" -maxdepth 2 -type f -executable -name pegasus-frontend -o -name Pegasus | head -n1)
if [ -z "$BIN" ]; then echo "Binary not found, run pnpm run build:upstream first"; exit 1; fi
"$BIN" || true
