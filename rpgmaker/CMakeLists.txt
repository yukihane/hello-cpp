cmake_minimum_required(VERSION 3.28) # 4.2でも3.28ベースの記述で動きます
project(MzWasmProject LANGUAGES CXX)

# C++20規格を使用（現代的なC++学習の基本）
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(damage_engine calc.cpp)

# Emscripten向けの設定：JSから呼び出せるようにエクスポート
set_target_properties(damage_engine PROPERTIES
        LINK_FLAGS "-s EXPORTED_FUNCTIONS=['_add_numbers'] -s EXPORTED_RUNTIME_METHODS=['ccall','cwrap'] --no-entry"
        SUFFIX ".js"
)
