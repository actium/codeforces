#include <iostream>
#include <vector>

using integer = long long;

template <typename T>
std::istream& operator >>(std::istream& input, std::vector<T>& v)
{
    for (T& a : v)
        input >> a;

    return input;
}

void answer(const char* const x)
{
    std::cout << x << '\n';
}

void solve(const std::vector<unsigned>& x, const std::vector<unsigned>& y)
{
    const size_t n = x.size();

    integer d = 0;
    for (size_t i = n-1; ~i != 0; --i)
        d = std::max(d + x[i] - y[i], -d);

    if (d != 0)
        return answer(d > 0 ? "Sunny" : "Aubrey");

    answer("Draw");
}

void test_case()
{
    size_t n;
    std::cin >> n;

    std::vector<unsigned> x(n), y(n);
    std::cin >> x >> y;

    solve(x, y);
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
