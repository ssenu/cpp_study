#include <iostream>
#include <optional>      // C++17
#include <string_view>   // C++17

int main() {
    // optional - C++17 기능
    std::optional<int> val = 42;
    if (val.has_value())
        std::cout << "optional: " << *val << std::endl;

    // string_view - C++17 기능
    std::string_view sv = "hello c++17";
    std::cout << "string_view: " << sv << std::endl;

    // 구조적 바인딩 - C++17 기능
    std::pair<int, std::string> p = {1, "test"};
    auto [num, str] = p;
    std::cout << "structured binding: " << num << ", " << str << std::endl;

    return 0;
}