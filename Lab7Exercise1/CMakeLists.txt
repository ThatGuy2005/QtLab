cmake_minimum_required(VERSION 3.16)

project(Lab7Exercise1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Lab7Exercise1 main.cpp generic_functions.h lista.h lista.cpp)

include(GNUInstallDirs)
install(TARGETS Lab7Exercise1
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
