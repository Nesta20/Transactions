cmake_minimum_required(VERSION 3.16)
project(Bank LANGUAGES CXX)


set(CMAKE_AUTOUIC OFF)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC OFF)

set(Qt6_DIR "C:/Qt/6.9.0/mingw_64/lib/cmake/Qt6")
set(CMAKE_PREFIX_PATH "C:/Qt/6.9.0/mingw_64")


set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)


find_package(Qt6 REQUIRED COMPONENTS Core Widgets)


set(SOURCES
    main.cpp
    transaction.cpp
    transactionlist.cpp
    mainwindow.cpp
)


set(HEADERS
    transaction.h
    transactionlist.h
    mainwindow.h
)

add_executable(${PROJECT_NAME}
    ${SOURCES}
    ${HEADERS}
)

target_link_libraries(${PROJECT_NAME} PRIVATE
    Qt6::Core
    Qt6::Widgets
)
