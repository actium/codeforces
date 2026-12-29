#include <iostream>

void answer(unsigned x)
{
    std::cout << x << '\n';
}

void solve(unsigned a, unsigned d, unsigned l, unsigned r, unsigned k)
{
    k -= 1;

    if (a < l) {
        const unsigned q = std::min(k, (l - a + d - 1) / d);
        a += q * d;
        k -= q;
    }

    if (a >= l && a <= r)
        a = r + 1;

    answer(a + k * d);
}

void test_case()
{
    unsigned a, d, l, r, k;
    std::cin >> a >> d >> l >> r >> k;

    solve(a, d, l, r, k);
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
