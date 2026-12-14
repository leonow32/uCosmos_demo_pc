#!/bin/bash
cmake -S . -B build_linux -DCMAKE_BUILD_TYPE=Release
cmake --build build_linux --parallel
echo Please type ./build_linux/uCosmos_demo to run the application.

# In case you don't have cmake please run the following command:
# sudo apt install -y cmake g++
