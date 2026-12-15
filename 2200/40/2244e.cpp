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

struct Query {
    unsigned l;
    unsigned r;
    unsigned k;
};

std::istream& operator >>(std::istream& input, Query& query)
{
    return input >> query.l >> query.r >> query.k;
}

void answer(bool v)
{
    constexpr const char* s[2] = { "NO", "YES" };
    std::cout << s[v] << '\n';
}

void solve(const std::string& s, const std::vector<Query>& r)
{
    const size_t n = s.size();

    const auto prepare = [&](char x) {
        std::vector<std::pair<bool, unsigned>> v(1+n);
        for (size_t i = 0; i < n; ++i) {
            v[i+1].first = (s[i] != x);
            v[i+1].second = v[i].second + (v[i+1].first && !v[i].first);
            x ^= 1;
        }
        return v;
    };

    const std::vector<std::pair<bool, unsigned>> v[2] = { prepare('0'), prepare('1') };

    const auto test = [&](size_t x, const Query& q) {
        return v[x][q.r].second - v[x][q.l-1].second + (v[x][q.l].first && v[x][q.l-1].first) <= q.k;
    };

    for (const auto& q : r)
        answer(test(0, q) || test(1, q));
}

void test_case()
{
    size_t n, q;
    std::cin >> n >> q;

    std::string s;
    std::cin >> s;

    std::vector<Query> r(q);
    std::cin >> r;

    solve(s, r);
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
