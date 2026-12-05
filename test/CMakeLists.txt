# Each test/*.cpp becomes its own test executable registered with CTest.
file(GLOB ADVENT2026_TEST_SOURCES CONFIGURE_DEPENDS ${CMAKE_CURRENT_SOURCE_DIR}/*.cpp)

foreach(test_source IN LISTS ADVENT2026_TEST_SOURCES)
    get_filename_component(test_name ${test_source} NAME_WE)
    add_executable(${test_name} ${test_source})
    target_link_libraries(${test_name} PRIVATE advent2026_lib)
    add_test(NAME ${test_name} COMMAND ${test_name})
endforeach()
