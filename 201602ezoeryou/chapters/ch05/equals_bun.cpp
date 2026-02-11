int main() {
  auto a = 1 == 1; // 正しい
  auto b = 1 != 1; // 間違い
  std::cout << a << "\n"s << b << "\n"s;

  // a はbool型なのでintと比較しようとするとコンパイルエラー
  // std::cout << a == 1;

  // でもif文で評価はできた
  if (1) {
    std::cout << "1 is true\n";
  }

  std::cout << std::boolalpha;
  // true, false
  std::cout << a << "\n"s << b << "\n"s;
  std::cout << std::noboolalpha;
  // また1,0に
  std::cout << a << "\n"s << b << "\n"s;
}
