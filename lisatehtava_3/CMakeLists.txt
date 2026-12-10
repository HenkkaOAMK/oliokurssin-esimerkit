cmake_minimum_required(VERSION 3.16)

project(lisatehtava_3 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(lisatehtava_3 main.cpp
    car.h car.cpp
    electriccar.h electriccar.cpp)

include(GNUInstallDirs)
install(TARGETS lisatehtava_3
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
