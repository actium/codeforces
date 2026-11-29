#include <algorithm>
#include <iostream>
#include <vector>

using integer = unsigned long long;

template <typename T>
std::istream& operator >>(std::istream& input, std::vector<T>& v)
{
    for (T& a : v)
        input >> a;

    return input;
}

void answer(integer x)
{
    std::cout << x << '\n';
}

void solve(std::vector<unsigned>& a, size_t k, unsigned p)
{
    const size_t n = a.size();
    
    std::sort(a.begin(), a.end());

    integer s = 0;
    for (size_t i = 0; i < n; i += k) {
        integer t = 0;
        for (size_t j = 0; j < k && i + j < n; ++j)
            t += a[i+j];

        s += (t < p && i + k <= n ? p : t);
    }

    answer(s);
}

void test_case()
{
    size_t n, k;
    std::cin >> n >> k;

    unsigned p;
    std::cin >> p;

    std::vector<unsigned> a(n);
    std::cin >> a;

    solve(a, k, p);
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
