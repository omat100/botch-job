cmake_minimum_required(VERSION 3.20)

project(BotchJob LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

include(FetchContent)

set(BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)

FetchContent_Declare(
    raylib
    GIT_REPOSITORY https://github.com/raysan5/raylib.git
    GIT_TAG 5.5
)

FetchContent_MakeAvailable(raylib)

add_executable(BotchJob
    src/main.cpp
    src/engine/core/Application.cpp
    src/engine/graphics/Camera.cpp
    src/engine/input/Input.cpp
    src/engine/math/Vector3.cpp
    src/engine/platform/RaylibBackend.cpp
    src/game/core/Game.cpp
    src/game/entities/GameObject.cpp
    src/game/entities/Hero.cpp
)

target_include_directories(BotchJob PRIVATE
    src
    src/engine
    src/game
)

target_link_libraries(BotchJob PRIVATE raylib)

target_compile_definitions(BotchJob PRIVATE
    BOTCHJOB_ASSETS_DIR="${CMAKE_CURRENT_SOURCE_DIR}/src/game/assets"
)
