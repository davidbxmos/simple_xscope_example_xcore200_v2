cmake_minimum_required(VERSION 3.21)
include($ENV{XMOS_CMAKE_PATH}/xcommon.cmake)
project(xScope_example)

configure_file(probes.xscope ${CMAKE_BINARY_DIR}/probes.xscope COPYONLY)

set(APP_HW_TARGET dxusb_XU208.xn)
set(APP_PCA_ENABLE ON)
set(CMAKE_EXE_LINKER_FLAGS
    "${CMAKE_EXE_LINKER_FLAGS} -Xmapper --map -Xmapper ${CMAKE_CURRENT_BINARY_DIR}/MAPFILE"
)
# set(APP_COMPILER_FLAGS -O2 -g -DDEBUG_PRINT_ENABLE=1 -report -fxscope)
set(APP_COMPILER_FLAGS -O2 -g -DDEBUG_PRINT_ENABLE=1 -report  ../probes.xscope)

include(${CMAKE_CURRENT_LIST_DIR}/../deps.cmake)

set(XMOS_SANDBOX_DIR ${CMAKE_CURRENT_LIST_DIR}/../..)

XMOS_REGISTER_APP()
