#!/usr/bin/env bash
set -euo pipefail
ROOT_DIR=$(pwd)
BUILD_DIR="$ROOT_DIR/build-upstream"
SRC_DIR="$ROOT_DIR/external/pegasus-frontend"
mkdir -p "$BUILD_DIR"
cd "$BUILD_DIR"
cmake -DCMAKE_BUILD_TYPE=Release "$SRC_DIR"
cmake --build . -j$(nproc)
