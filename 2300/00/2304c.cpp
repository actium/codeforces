#include <iostream>
#include <vector>

using integer = unsigned long long;

void answer(const std::vector<unsigned>& v)
{
    const char* separator = "";
    for (const unsigned x : v) {
        std::cout << separator << x;
        separator = " ";
    }
    std::cout << '\n';
}

void no_answer()
{
    std::cout << -1 << '\n';
}

integer sa(unsigned b, unsigned n)
{
    return (2 * b + n - 1ull) * n / 2;
}

void solve(unsigned n, unsigned s)
{
    unsigned lb = 0, ub = s + 1;
    while (ub - lb > 1) {
        const auto mid = (lb + ub) / 2;
        (sa(mid, n) > s ? ub : lb) = mid;
    }

    if (lb == 0)
        return no_answer();

    s -= sa(lb, n);

    std::vector<unsigned> v(n);
    for (unsigned i = n-1; ~i != 0; --i) {
        const unsigned d = (s != 0);
        v[i] = lb + i + d;
        s -= d;
    }

    answer(v);
}

void test_case()
{
    unsigned n, s;
    std::cin >> n >> s;

    solve(n, s);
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
