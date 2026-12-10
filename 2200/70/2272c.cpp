#include <iostream>
#include <vector>

constexpr unsigned oo = ~0u;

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

void solve(std::vector<unsigned>& a, size_t x)
{
    const size_t n = a.size();

    a.push_back(oo);        // sentinel

    const auto check = [&](unsigned k) {
        std::vector<unsigned> q;
        if (a[1] - a[0] > k)
            q.push_back(a[0] + k);

        for (size_t i = 1; i < n; ++i) {
            unsigned d = std::min(a[i] - a[i-1], a[i+1] - a[i]);
            if (d > k && !q.empty())
                d = a[i] - q.back();

            if (d > k)
                q.push_back(a[i] + k);
        }
        return q.size() <= x;
    };

    unsigned lb = 0, ub = a.back();
    while (ub - lb > 1) {
        const unsigned mid = (lb + ub) / 2;
        (check(mid) ? ub : lb) = mid;
    }

    answer(ub);
}

void test_case()
{
    size_t n, x;
    std::cin >> n >> x;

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
