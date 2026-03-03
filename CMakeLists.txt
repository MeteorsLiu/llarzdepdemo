cmake_minimum_required(VERSION 3.10)
project(zshim C)

find_package(ZLIB REQUIRED)
include(GNUInstallDirs)

add_library(zshim STATIC src/zshim.c)
target_include_directories(zshim
    PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
        $<INSTALL_INTERFACE:${CMAKE_INSTALL_INCLUDEDIR}>
)
target_link_libraries(zshim PUBLIC ZLIB::ZLIB)
set_target_properties(zshim PROPERTIES POSITION_INDEPENDENT_CODE ON)

install(TARGETS zshim
    ARCHIVE DESTINATION ${CMAKE_INSTALL_LIBDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
install(FILES include/zshim.h DESTINATION ${CMAKE_INSTALL_INCLUDEDIR})
