#include <iostream>
#include <vector>

void answer(const std::vector<unsigned>& v)
{
    const char* separator = "";
    for (const unsigned x : v) {
        std::cout << separator << x;
        separator = " ";
    }
    std::cout << '\n';
}

unsigned xor_sum(unsigned n)
{
    switch (n & 3) {
        case 0: return n;
        case 1: return 1;
        case 2: return n + 1;
    }
    return 0;
}

void solve(unsigned n)
{
    const unsigned w = 32 - __builtin_clz(n), k = (1 << w) - 1;

    std::vector<unsigned> v(n);
    for (unsigned i = w, m = xor_sum(n); i > 0; --i) {
        if (unsigned x = 1 << i; (m & x) == 0) {
            m ^= x;
            x >>= 1;
            m ^= x;
            v[x-1] = 1;
        }
    }

    answer(v);
}

void test_case()
{
    unsigned n;
    std::cin >> n;

    solve(n);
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
