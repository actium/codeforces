#include <iostream>
#include <string>

void answer(unsigned x)
{
    std::cout << x << '\n';
}

void solve(const std::string& s, unsigned k)
{
    const size_t n = s.length(), x = s.rfind('l');
    
    unsigned v = 0;
    for (unsigned i = 0, p = 0; i + 1 < n; ++i) {
        const unsigned b = (s[i] != 'w') + (x == std::string::npos || x <= i);
        if (b <= k) {
            const unsigned c = std::min(i, p + k - b);
            v = std::max(v, c);
        }

        p += (s[i] == 'o');
    }

    answer(v != 0 ? v + 2 : 0);
}

void test_case()
{
    size_t n;
    std::cin >> n;

    unsigned k;
    std::cin >> k;

    std::string s;
    std::cin >> s;

    solve(s, k);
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
