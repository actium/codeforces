#include <iostream>
#include <string>

void answer(size_t x)
{
    std::cout << x << '\n';
}

void solve(const std::string& s)
{
    const size_t x = s.find_first_not_of(s[0]);
    answer(x == std::string::npos ? s.length() : x);
}

void test_case()
{
    size_t n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    solve(s);
}

int main()
{
    std::cin.tie(nullptr)->sync_with_stdio(false);

    size_t t;
    std::cin >> t;

    while (t-- > 0)
        test_case();

    return 0;
}
