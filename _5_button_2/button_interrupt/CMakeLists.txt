# SPDX-License-Identifier: Apache-2.0

cmake_minimum_required(VERSION 3.20.0)
find_package(Zephyr REQUIRED HINTS $ENV{ZEPHYR_BASE})
project(button_interrupt)

set(SRC_DIR src)
set(AP_DIR ${SRC_DIR}/ap)

target_sources(app PRIVATE 
               ${SRC_DIR}/main.c 
               ${AP_DIR}/ap.c
               ${AP_DIR}/button.c)

target_include_directories(app PRIVATE ${AP_DIR})