cmake_minimum_required(VERSION 3.13)

# initialize the SDK based on PICO_SDK_PATH
set(PICO_SDK_PATH "../../pico-sdk")
set(PICO_EXTRAS_PATH "../../pico-extras")  # Adjust to actual location
set(PICO_BOARD "pico2_w")

set(PROJ_NAME first_proj)

# note: this must happen before project()
include(pico_sdk_import.cmake)
include(pico_extras_import.cmake)
#include(${PICO_SDK_PATH}/external/pico_sdk_import.cmake)
#include(${PICO_EXTRAS_PATH}/external/pico_extras_import.cmake)


project(first_proj C CXX ASM)

# initialize the Raspberry Pi Pico SDK
pico_sdk_init()

# rest of your project

file(GLOB_RECURSE SRC_FILES src/*.c)

add_executable( first_proj
    #src/main.c src/usb_log.c
    ${SRC_FILES}
)

target_include_directories(first_proj PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/src)

pico_enable_stdio_usb(first_proj 1)
pico_enable_stdio_uart(first_proj 0)

# Add pico_stdlib library which aggregates commonly used features
target_link_libraries(first_proj pico_stdlib)
target_link_libraries(first_proj pico_cyw43_arch_none)


# create map/bin/hex/uf2 file in addition to ELF.
pico_add_extra_outputs(first_proj)