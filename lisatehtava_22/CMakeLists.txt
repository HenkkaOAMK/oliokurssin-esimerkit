cmake_minimum_required(VERSION 3.16)

project(lisatehtava_22 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(lisatehtava_22 main.cpp
    car.h car.cpp)

include(GNUInstallDirs)
install(TARGETS lisatehtava_22
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
