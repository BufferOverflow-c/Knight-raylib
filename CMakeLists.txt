cmake_minimum_required(VERSION 3.28)
project(WorkInProgress)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_CXX_STANDARD 23)

# FetchContent setup
include(FetchContent)

function(include_dependency libName gitURL gitTag)
    FetchContent_Declare(${libName}
            GIT_REPOSITORY  ${gitURL}
            GIT_TAG         ${gitTag}
            GIT_SHALLOW     TRUE
            GIT_PROGRESS    TRUE
    )

    FetchContent_MakeAvailable(${libName})
endfunction()

# Dependencies
#raylib
set(RAYLIB raylib)
find_package(${RAYLIB} QUIET)
if (NOT ${RAYLIB}_FOUND)
    message(STATUS "Getting ${RAYLIB} from Github")
    include_dependency(${RAYLIB} https://github.com/raysan5/raylib.git 5.5)
else()
    message(STATUS "Using local ${RAYLIB}")
endif()

file(GLOB_RECURSE MY_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp")


add_executable("${CMAKE_PROJECT_NAME}" ${MY_SOURCES})

target_include_directories("${PROJECT_NAME}" PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/include/")
target_include_directories(${PROJECT_NAME} PRIVATE ${raylib_INCLUDE_DIRS})

target_link_libraries(${PROJECT_NAME} PRIVATE ${RAYLIB})
