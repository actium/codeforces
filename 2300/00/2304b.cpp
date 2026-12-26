#include <iostream>
#include <string>

using integer = unsigned long long;

void answer(integer x)
{
    std::cout << x << '\n';
}

void no_answer()
{
    std::cout << -1 << '\n';
}

void solve(std::string& s)
{
    if (s.back() == 'L')
        return no_answer();

    integer n = 1;
    for (auto it = s.rbegin(); it != s.rend(); ++it)
        n = (*it == 'S' ? 2 : 1) * n + 1;

    answer(n);
}

void test_case()
{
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
