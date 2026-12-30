#include <iostream>
#include <vector>

constexpr unsigned oo = ~0u;

void answer(unsigned x)
{
    std::cout << x << '\n';
}

void no_answer()
{
    std::cout << -1 << '\n';
}

void factorize(unsigned x, std::vector<unsigned>& q)
{
    for (unsigned i = 2; i * i <= x; ++i) {
        if (x % i == 0) {
            q.push_back(i);
            q.push_back(x / i);
        }
    }

    q.push_back(x);
}

void solve(unsigned a, unsigned b)
{
    std::vector<unsigned> q;
    factorize(a, q);
    factorize(b, q);

    unsigned x = oo;
    for (const unsigned d : q) {
        if ((a % d == 0) != (b % d == 0))
            x = std::min(x, d);
    }

    if (x != oo)
        return answer(x);

    no_answer();
}

void test_case()
{
    unsigned a, b;
    std::cin >> a >> b;

    solve(a, b);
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
