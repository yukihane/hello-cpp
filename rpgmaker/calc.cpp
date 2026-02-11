#include <emscripten/emscripten.h>

// C++の関数をJavaScriptから呼べるように extern "C" で名前修飾を抑制します
extern "C" {
// EMSCRIPTEN_KEEPALIVE は、コンパイル時に「この関数は使われていない」と
// 削除されるのを防ぐためのマクロです。
EMSCRIPTEN_KEEPALIVE
int add_numbers(int a, int b)
{
    // ここは純粋なC++の世界です
    return a + b;
}
}
