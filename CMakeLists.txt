cmake_minimum_required(VERSION 3.13)
project(DemoProject VERSION 0.0.1 LANGUAGES C CXX)

add_executable(DemoProject
    "main.cpp"
    "test.cpp"
)

set_property(TARGET DemoProject PROPERTY CXX_STANDARD 17)