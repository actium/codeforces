#include <iostream>
#include <string>

using integer = unsigned long long;

void answer(integer x)
{
    std::cout << x << '\n';
}

void solve(const std::string& s)
{
    const size_t n = s.size();

    integer k = 0;
    for (size_t i = 1, x = 0; i < n; ++i) {
        if (s[i] == s[i-1])
            continue;

        if (const auto d = s[i] ^ s[i-1]; d == ('L'^'R') || d == ('U'^'D'))
            k += i - x;
        else
            x = i;
    }

    answer(k);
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
