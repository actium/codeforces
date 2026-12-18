#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

template <typename T>
std::istream& operator >>(std::istream& input, std::vector<T>& v)
{
    for (T& a : v)
        input >> a;

    return input;
}

void answer(const std::string& x)
{
    std::cout << x << '\n';
}

void no_answer()
{
    std::cout << -1 << '\n';
}

void solve(const std::vector<unsigned>& a, unsigned x)
{
    using integer = unsigned long long;

    std::string s;

    integer z = a[0];
    for (const integer v : a) {
        std::vector<std::pair<integer, char>> candidates;
        if (v >= z)
            candidates.emplace_back(v, '-');
        if (v + x >= z)
            candidates.emplace_back(v + x, '+');
        if (v * x >= z)
            candidates.emplace_back(v * x, '*');

        if (candidates.empty())
            return no_answer();

        const auto it = std::min_element(candidates.begin(), candidates.end());
        s.push_back(it->second);
        z = it->first;
    }

    answer(s);
}

void test_case()
{
    size_t n;
    std::cin >> n;

    unsigned x;
    std::cin >> x;

    std::vector<unsigned> a(n);
    std::cin >> a;

    solve(a, x);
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
