add_executable(ch02_hello hello.cpp)

target_compile_options(ch02_hello PRIVATE
  -Wall
  -Wextra
  -Wpedantic
  -pedantic-errors
  -include ${CMAKE_CURRENT_SOURCE_DIR}/all.h
)
