cmake_minimum_required(VERSION 3.19)
project(BST LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core)

qt_standard_project_setup()

qt_add_executable(BST
    main.cpp
    binarysearchtree.h binarysearchtree.cpp
    node.h node.cpp
)

target_link_libraries(BST
    PRIVATE
        Qt::Core
)

include(GNUInstallDirs)

install(TARGETS BST
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)
