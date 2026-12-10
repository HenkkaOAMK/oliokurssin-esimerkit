cmake_minimum_required(VERSION 3.16)

project(lisatehtava_2 LANGUAGES C)

add_executable(lisatehtava_2 main.c
)

include(GNUInstallDirs)
install(TARGETS lisatehtava_2
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
