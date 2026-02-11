#include <algorithm>
#include <emscripten/emscripten.h>
#include <expected>    // C++23: 成功か失敗かを型で扱う
#include <string_view> // 高速な文字列参照

// 1. ダメージ計算クラス
class DamageEngine {
  public:
    // C++23: 正常ならint、失敗ならstring_viewを返す関数
    static std::expected<int, std::string_view> calculate(int atk, int def, bool isEvaded) {
        // 回避判定
        if (isEvaded) {
            return std::unexpected("Missed!"); // 20年前の -1 よりも意図が明確です
        }

        // 基本ダメージ計算 (最低 0)
        int damage = std::max(0, atk - (def / 2));

        // 防御が完璧すぎる場合のエラー表現
        if (damage == 0) {
            return std::unexpected("Blocked!");
        }

        return damage;
    }
};

// 2. JavaScript (MZ) 側から呼ぶためのインターフェース
extern "C" {
EMSCRIPTEN_KEEPALIVE
int get_smart_damage(int atk, int def, bool isEvaded) {
    auto result = DamageEngine::calculate(atk, def, isEvaded);

    if (result.has_value()) {
        return result.value(); // 正常なダメージ
    } else {
        // エラーの場合、一旦 JS 側には -1 を返して「異常」を伝えます
        return -1;
    }
}
}
