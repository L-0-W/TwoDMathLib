
# ============================================================
# Dependencies
# ============================================================

find_package(OpenGL REQUIRED)
find_package(X11 REQUIRED)

# ============================================================
# Tigr library
# ============================================================

add_library(Tigr STATIC
    ${PROJECT_SOURCE_DIR}/libs/tigr.c
)

add_library(Tigr::Tigr ALIAS Tigr)

target_include_directories(Tigr
    PUBLIC
        ${PROJECT_SOURCE_DIR}/libs
)

target_link_libraries(Tigr
    PUBLIC
        OpenGL::GL
        OpenGL::GLU
        X11::X11
)

# ============================================================
# Visual tests
# ============================================================

add_executable(test_visual_points
    test.cpp
)

target_link_libraries(test_visual_points
    PRIVATE
        TwoDMath::Static
        Tigr::Tigr
)

add_test(
    NAME VisualTestPoints
    COMMAND test_visual_points
)
