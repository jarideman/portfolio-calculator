cmake_minimum_required(VERSION 3.16)

project(PortfolioCalculator LANGUAGES CXX)

add_executable(portfolio-calculator
    main.cpp
    Asset/Asset.cpp
    Helpers/helpers.cpp
    Managers/AssetManager.cpp
    Managers/PositionManager.cpp
    Position/Position.cpp
)

target_compile_features(portfolio-calculator PRIVATE cxx_std_17)

target_include_directories(portfolio-calculator PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
)
