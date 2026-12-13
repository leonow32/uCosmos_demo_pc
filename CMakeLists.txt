cmake_minimum_required(VERSION 3.13)
project(DemoProject VERSION 0.0.1 LANGUAGES C CXX)

add_executable(DemoProject
    "main.cpp"

    "uCosmos/commands.cpp"
    "uCosmos/console.cpp"
    "uCosmos/hal.cpp"
    "uCosmos/task.cpp"
    "uCosmos/uCosmos.cpp"
)

target_include_directories(DemoProject PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}")
target_compile_definitions(DemoProject PRIVATE _POSIX_C_SOURCE=200809L)
set_property(TARGET DemoProject PROPERTY CXX_STANDARD 17)