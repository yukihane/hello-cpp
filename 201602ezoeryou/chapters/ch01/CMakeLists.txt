add_executable(ch01_hello hello.cpp)

target_compile_options(ch01_hello PRIVATE
  -Wall
  -Wextra
  -Wpedantic
  -pedantic-errors
)
