cmake_minimum_required(VERSION 3.28) # 4.2でも3.28ベースの記述で動きます
project(MzWasmProject LANGUAGES CXX)

# C++20規格を使用（現代的なC++学習の基本）
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(${PROJECT_NAME} calc.cpp)

# Emscripten向けの設定：JSから呼び出せるようにエクスポート
set_target_properties(${PROJECT_NAME} PROPERTIES
        LINK_FLAGS "-s WASM=1 \
                -s EXPORTED_FUNCTIONS=['_add_numbers'] \
                -s MODULARIZE=1 \
                -s EXPORT_NAME='createMyModule' \
                -s MIN_NODE_VERSION=141200 \
                -mno-bulk-memory \
                -mno-mutable-globals \
                --no-entry"
        SUFFIX ".js")
