
add_executable(test_logic_points
    test.cpp
)

target_link_libraries(test_logic_points
    PRIVATE
        TwoDMath::Static
)

add_test(
    NAME LogicTestPoints
    COMMAND test_logic_points
)
