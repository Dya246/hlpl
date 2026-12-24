cmake_minimum_required(VERSION 3.26)

project(hlpl LANGUAGES CXX)

include(FetchContent)

set(BUILD_SHARED_LIBS OFF)

FetchContent_Declare(
    SFML
    GIT_REPOSITORY https://github.com/SFML/SFML.git
    GIT_TAG 3.0.2
)

FetchContent_MakeAvailable(SFML)

FetchContent_Declare(
    imgui
    GIT_REPOSITORY https://github.com/ocornut/imgui.git
    GIT_TAG v1.91.9b
)

FetchContent_MakeAvailable(imgui)

set(IMGUI_DIR ${imgui_SOURCE_DIR})

set(IMGUI_SFML_FIND_SFML OFF CACHE BOOL "" FORCE)

FetchContent_Declare(
    imgui-sfml
    GIT_REPOSITORY https://github.com/SFML/imgui-sfml.git
    GIT_TAG master
)

FetchContent_MakeAvailable(imgui-sfml)


add_executable(hlpl
    main.cpp

    NPC.cpp
    CharacterCreator.cpp

    Warrior.cpp
    Evil.cpp
    Wizard.cpp
    Paladin.cpp
    Player.cpp

    GameEvents.cpp
    GameLog.cpp
    GameStatistics.cpp
)

target_include_directories(hlpl PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
)

target_compile_features(hlpl PRIVATE cxx_std_17)

target_link_libraries(hlpl PRIVATE
    ImGui-SFML::ImGui-SFML
)

if(MSVC)
    target_compile_options(hlpl PRIVATE
        /source-charset:utf-8
        /execution-charset:.1251
    )
endif()
