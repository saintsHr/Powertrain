cmake_minimum_required(VERSION 3.20)

project(Powertrain CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(SDL3 REQUIRED)
find_package(imgui REQUIRED)

file(GLOB_RECURSE PWT_SOURCES CONFIGURE_DEPENDS
    ${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp
)

set(PWT_INCLUDES
	include
)

set(PWT_LINKS
	imgui::imgui
	SDL3::SDL3-shared
)

add_executable(${PROJECT_NAME} ${PWT_SOURCES})

target_link_libraries(${PROJECT_NAME} PRIVATE ${PWT_LINKS})
target_include_directories(${PROJECT_NAME} PRIVATE ${PWT_INCLUDES})
