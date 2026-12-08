
cmake_minimum_required(VERSION 3.25)

project(TwoDMath
    VERSION 1.0.0
    DESCRIPTION "2D Mathematics Library"
    LANGUAGES C CXX
)

# ============================================================
# Global configuration
# ============================================================

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(CMAKE_C_STANDARD 23)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

set(CMAKE_CXX_STANDARD 26)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

option(TWODMATH_BUILD_TESTS "Build tests" ON)

# ============================================================
# Sources
# ============================================================

file(GLOB_RECURSE TWODMATH_SOURCES CONFIGURE_DEPENDS
    "${PROJECT_SOURCE_DIR}/src/public/*.cpp"
    "${PROJECT_SOURCE_DIR}/src/public/*.c"
    "${PROJECT_SOURCE_DIR}/src/internal/*.cpp"
    "${PROJECT_SOURCE_DIR}/src/internal/*.c"
)

# ============================================================
# Library configuration
# ============================================================

function(configure_twodmath target)
    target_include_directories(${target}
        PUBLIC
            $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/include>
            $<INSTALL_INTERFACE:include>

        PRIVATE
            ${PROJECT_SOURCE_DIR}/src/internal
    )

    target_compile_features(${target}
        PUBLIC cxx_std_26
    )

    set_target_properties(${target} PROPERTIES
        CXX_STANDARD 26
        CXX_STANDARD_REQUIRED ON
        CXX_EXTENSIONS OFF
        POSITION_INDEPENDENT_CODE ON
    )

    target_compile_options(${target} PRIVATE
        $<$<COMPILE_LANG_AND_ID:CXX,Clang>:-Wall;-Wextra;-Wpedantic;-Wconversion;-Wshadow>
    )
endfunction()

# ============================================================
# Static library
# ============================================================

add_library(TwoDMathStatic STATIC
    ${TWODMATH_SOURCES}
)

add_library(TwoDMath::Static ALIAS TwoDMathStatic)

set_target_properties(TwoDMathStatic PROPERTIES
    OUTPUT_NAME TwoDMath
)

configure_twodmath(TwoDMathStatic)

# ============================================================
# Shared library
# ============================================================

add_library(TwoDMathShared SHARED
    ${TWODMATH_SOURCES}
)

add_library(TwoDMath::Shared ALIAS TwoDMathShared)

set_target_properties(TwoDMathShared PROPERTIES
    OUTPUT_NAME TwoDMath
)

configure_twodmath(TwoDMathShared)

# ============================================================
# Tests
# ============================================================

if(TWODMATH_BUILD_TESTS)
    enable_testing()
    add_subdirectory(tests)
endif()
