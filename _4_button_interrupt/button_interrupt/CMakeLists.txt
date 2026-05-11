# SPDX-License-Identifier: Apache-2.0

cmake_minimum_required(VERSION 3.20.0)
find_package(Zephyr REQUIRED HINTS $ENV{ZEPHYR_BASE})
project(button_interrupt)

# target_sources(app PRIVATE src/main.c src/ap/ap.c)

set(SRC_DIR src)
set(AP_DIR ap)

target_sources(app PRIVATE
               ${SRC_DIR}/main.c
               ${SRC_DIR}/${AP_DIR}/ap.c)

target_include_directories(app PRIVATE
                           ${SRC_DIR}
                           ${SRC_DIR}/${AP_DIR})