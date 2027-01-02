#include <iostream>

void answer(bool v)
{
    constexpr const char* s[2] = { "Alice", "Bob" };
    std::cout << s[v] << '\n';
}

void solve(unsigned n, unsigned m, unsigned x, unsigned y)
{
    answer(x > 1 && x < n && y > 1 && y < m && n * m % 2 == 1);
}

void test_case()
{
    unsigned n, m;
    std::cin >> n >> m;

    unsigned x, y;
    std::cin >> x >> y;

    solve(n, m, x, y);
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
