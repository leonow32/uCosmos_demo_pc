cmake_minimum_required(VERSION 3.13)
project(uCosmos_demo VERSION 0.0.1 LANGUAGES C CXX)

add_executable(uCosmos_demo
    "main.cpp"

    "cipher_aes128/aes128_cbc_soft.cpp"
    "cipher_aes128/aes128_ecb_soft.cpp"
    "cipher_aes128/aes128_demo.cpp"

    "cipher_sbox/sbox.cpp"
    "cipher_sbox/sbox_demo.cpp"
    
    "crc/crc.cpp"
    "crc/crc_demo.cpp"

    "uCosmos/commands.cpp"
    "uCosmos/console.cpp"
    "uCosmos/hal.cpp"
    "uCosmos/task.cpp"
    "uCosmos/uCosmos.cpp"
)

if(SELECTED_PRODUCT STREQUAL "PRODUCT_DEMO")
    message("PRODUCT_DEMO is enabled")
    target_compile_definitions(uCosmos_demo PRIVATE PRODUCT_DEMO=1)
endif()

if(SELECTED_PRODUCT STREQUAL "PRODUCT_DEMO_A")
    message("PRODUCT_DEMO_A is enabled")
    target_compile_definitions(uCosmos_demo PRIVATE PRODUCT_DEMO_A=1)
endif()

if(SELECTED_PRODUCT STREQUAL "PRODUCT_DEMO_B")
    message("PRODUCT_DEMO_B is enabled")
    target_compile_definitions(uCosmos_demo PRIVATE PRODUCT_DEMO_B=1)
endif()

target_include_directories(uCosmos_demo PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}")
target_compile_definitions(uCosmos_demo PRIVATE _POSIX_C_SOURCE=200809L)
set_property(TARGET uCosmos_demo PROPERTY CXX_STANDARD 17)