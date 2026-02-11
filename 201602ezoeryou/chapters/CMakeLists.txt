function(configure_chapter_target target_name)
    target_compile_options(${target_name} PRIVATE
            -Wall
            -Wextra
            -Wpedantic
            -pedantic-errors
    )

    target_precompile_headers(${target_name} PRIVATE
            ${PROJECT_SOURCE_DIR}/chapters/common/all.h
    )
endfunction()

add_subdirectory(ch01)
add_subdirectory(ch02)
add_subdirectory(ch03)
add_subdirectory(ch05)
