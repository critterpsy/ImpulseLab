cmake_minimum_required(VERSION 3.21)

project(ImpulseLab VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

option(IMPULSELAB_BUILD_TESTS "Build ImpulseLab tests" ON)

add_library(impulselab STATIC
    src/app/engine.cpp
)

target_include_directories(impulselab
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/src
)

target_compile_features(impulselab PUBLIC cxx_std_20)

add_executable(impulselab_sandbox
    src/app/main.cpp
)

target_link_libraries(impulselab_sandbox PRIVATE impulselab)

if(IMPULSELAB_BUILD_TESTS)
    include(CTest)
    enable_testing()

    add_executable(impulselab_math_tests
        tests/math/vector2_test.cpp
    )
    target_link_libraries(impulselab_math_tests PRIVATE impulselab)
    add_test(NAME vector2_test COMMAND impulselab_math_tests)

    add_executable(impulselab_smoke_test
        tests/integration/smoke_test.cpp
    )
    target_link_libraries(impulselab_smoke_test PRIVATE impulselab)
    add_test(NAME smoke_test COMMAND impulselab_smoke_test)
endif()
