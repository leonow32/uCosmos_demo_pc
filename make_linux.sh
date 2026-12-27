#!/bin/bash
set -e
cd "$(dirname "$0")"

PRODUCT="${1:-PRODUCT_DEMO}"

cmake -S . -B build_linux -DCMAKE_BUILD_TYPE=Release "-DSELECTED_PRODUCT=${PRODUCT}"
cmake --build build_linux --parallel
cd build_linux
exec ./uCosmos_demo

# In case you don't have cmake please run the following command:
# sudo apt install -y cmake g++
