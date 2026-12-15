#!/bin/bash
set -e
cd "$(dirname "$0")"

cmake -S . -B build_linux -DCMAKE_BUILD_TYPE=Release -DSELECTED_PRODUCT=DEMO
cmake --build build_linux --parallel
exec ./build_linux/uCosmos_demo

# In case you don't have cmake please run the following command:
# sudo apt install -y cmake g++
