cmake_minimum_required(VERSION 3.20)

project(powertrain CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(SDL3 REQUIRED)
find_package(imgui REQUIRED)

set(SOURCES
	src/main.cpp

	src/car.cpp

	src/pedals.cpp
	src/engine.cpp
	src/intake.cpp
)

set(INCLUDES
	include
)

set(LINKS
	imgui::imgui
	SDL3::SDL3-shared
)

add_executable(powertrain ${SOURCES})

target_link_libraries(powertrain PRIVATE ${LINKS})
target_include_directories(powertrain PRIVATE ${INCLUDES})