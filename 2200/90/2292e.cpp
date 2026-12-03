#include <iostream>

using integer = unsigned long long;

void answer(integer x)
{
    std::cout << x << '\n';
}

void solve(unsigned a, unsigned x, unsigned k)
{
    ++k;

    const auto check = [=](integer m) {
        const integer q = m / k, r = m % k;
        return (k + r) * (1ull << q) - k < a + x * m;
    };

    integer lb = 0, ub = 30 * k;
    while (ub - lb > 1) {
        const integer mid = (lb + ub) / 2;
        (check(mid) ? lb : ub) = mid;
    }

    answer(a + x * lb);
}

void test_case()
{
    unsigned a, x, k;
    std::cin >> a >> x >> k;

    solve(a, x, k);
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
