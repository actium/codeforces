#include <iostream>

void answer(bool v)
{
    constexpr const char* s[2] = { "NO", "YES" };
    std::cout << s[v] << '\n';
}

void solve(unsigned x, unsigned k)
{
    const unsigned q = k / 2, r = k % 2;

    answer(q * 3 + r * 1 <= x && x <= q * 5 + r * 3);
}

void test_case()
{
    unsigned x, k;
    std::cin >> x >> k;

    solve(x, k);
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
