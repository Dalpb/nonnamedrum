cmake_minimum_required(VERSION 3.16)
project(nonnamedrum VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Descargar miniaudio automáticamente
include(FetchContent)
FetchContent_Declare(
    miniaudio
    GIT_REPOSITORY https://github.com/mackron/miniaudio.git
    GIT_TAG        master
)
FetchContent_MakeAvailable(miniaudio)

# Tu ejecutable
add_executable(nonnamedrum src/main.cpp)

# Incluir la cabecera de miniaudio
target_include_directories(nonnamedrum PRIVATE ${miniaudio_SOURCE_DIR})

# Librerías del sistema requeridas en Linux (no afecta en Windows/macOS)
if(UNIX AND NOT APPLE)
    target_link_libraries(nonnamedrum PRIVATE pthread m dl)
endif()