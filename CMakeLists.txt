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

    "filter_iir/iir_demo.cpp"

    "player/player.cpp"
    "player/player_demo.cpp"
    "_config/player_melodies.cpp"

    "storage/storage.cpp"
    "storage/storage_demo.cpp"

    "tools_esp32/tools_esp32.cpp"

    "tools_rp/tools_rp.cpp"

    "uCosmos/commands.cpp"
    "uCosmos/console.cpp"
    "uCosmos/hal.cpp"
    "uCosmos/task.cpp"
    "uCosmos/uCosmos.cpp"
)

message(STATUS "Building ${SELECTED_PRODUCT}")
target_compile_definitions(uCosmos_demo PRIVATE "${SELECTED_PRODUCT}=1")
target_compile_options(uCosmos_demo PRIVATE -Wno-unused-parameter)
target_include_directories(uCosmos_demo PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}")
target_compile_definitions(uCosmos_demo PRIVATE _POSIX_C_SOURCE=200809L)
set_property(TARGET uCosmos_demo PROPERTY CXX_STANDARD 17)

if(WIN32)
    target_link_libraries(uCosmos_demo PRIVATE winmm)
endif()
