#include <algorithm>
#include <iostream>
#include <vector>

template <typename T, typename U>
std::istream& operator >>(std::istream& input, std::pair<T, U>& v)
{
    return input >> v.first >> v.second;
}

template <typename T>
std::istream& operator >>(std::istream& input, std::vector<T>& v)
{
    for (T& a : v)
        input >> a;

    return input;
}

void answer(unsigned x)
{
    std::cout << x << '\n';
}

void solve(std::vector<std::pair<unsigned, unsigned>>& v)
{
    std::sort(v.begin(), v.end());

    std::vector<unsigned> s;
    for (const auto& e : v) {
        const auto it = std::upper_bound(s.begin(), s.end(), e.second);
        if (it == s.end())
            s.push_back(e.second);
        else
            *it = e.second;
    }

    answer(s.size());
}

void test_case()
{
    size_t n;
    std::cin >> n;

    std::vector<std::pair<unsigned, unsigned>> v(n);
    std::cin >> v;

    solve(v);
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
