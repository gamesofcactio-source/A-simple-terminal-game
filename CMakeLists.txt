cmake_minimum_required(VERSION 3.12)

# Set the project name.
project(FastFinger VERSION 1.0)

# Find the Curses/NCurses package on the system.
find_package(Curses REQUIRED)

set(SOURCES

src/main.cpp

src/core/log.cpp
src/core/start-screen.cpp
src/core/timer.cpp
src/core/utility.cpp

src/game/enemy.cpp
src/game/player.cpp
src/game/map.cpp
src/game/fruit.cpp

)

# Create a executable.
add_executable(FastFinger ${SOURCES})

# Point CMake to both NCurses headers and your local include directory.
target_include_directories(FastFinger PRIVATE 
    ${CURSES_INCLUDE_DIRS}
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# Link the NCurses binary library.
target_link_libraries(FastFinger PRIVATE ${CURSES_LIBRARIES})

set(ASSET_FILES
    "startART.txt"
    "endART.txt"
)

foreach(FILE ${ASSET_FILES})
    configure_file(${FILE} ${CMAKE_CURRENT_BINARY_DIR}/${FILE} COPYONLY)
endforeach()
