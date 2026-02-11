# 江添亮 C++入門 学習ワークスペース

このディレクトリは、<https://ezoeryou.github.io/cpp-intro/> を使って C++ を学習するための作業場所です。

## コードフォーマット方針

- フォーマッタ: `clang-format`
- 設定ファイル: ルートの `.clang-format`
- ベーススタイル: `LLVM`
- 最大行長: `120`

## CLion 設定

1. `Settings` を開く
2. `Editor > Code Style > C/C++` へ移動
3. `Enable ClangFormat` を有効化
4. `Use .clang-format file` を選択
5. 保存時整形を有効化

注: CLion のバージョンによって保存時整形の場所は異なります。
`Actions on Save` または `Tools` 関連設定で、保存時に `Reformat with clang-format` を有効にしてください。

## 手動整形（CLI）

```bash
clang-format -i path/to/file.cpp
```

例:

```bash
clang-format -i chapters/ch01/hello.cpp
```

## 学習コード配置ルール

- 章ごとに `chapters/chXX/` を作成する
- 章ごとに必要な `.cpp` を置く
- `chXX` は 2 桁の連番（例: `ch01`, `ch02`）

## テスト導入の拡張ポイント（将来）

将来 GoogleTest / Catch2 を導入する場合は、次の構成を追加する:

- ルート `CMakeLists.txt` に `enable_testing()`
- `tests/` ディレクトリ
- `add_subdirectory(tests)`

現在は学習優先のため、テスト基盤は未導入です。
