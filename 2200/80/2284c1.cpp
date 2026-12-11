#include <algorithm>
#include <iostream>
#include <vector>

template <typename T>
std::istream& operator >>(std::istream& input, std::vector<T>& v)
{
    for (T& a : v)
        input >> a;

    return input;
}

void answer(const std::vector<unsigned>& v)
{
    const char* separator = "";
    for (const unsigned x : v) {
        std::cout << separator << x;
        separator = " ";
    }
    std::cout << '\n';
}

struct Sieve {
    std::vector<unsigned> primes;
    
    explicit Sieve(unsigned upper_bound)
    {
        std::vector<unsigned> spf(1 + upper_bound);
        for (unsigned i = 2; i <= upper_bound; ++i) {
            if (spf[i] == 0) {
                spf[i] = i;
                primes.push_back(i);
            }

            for (const unsigned p : primes) {
                if (p > spf[i] || i * p > upper_bound)
                    break;

                spf[i * p] = p;
            }
        }
    }
};

Sieve soe(200000);

void solve(std::vector<unsigned>& a)
{
    for (unsigned& x : a)
        x = *std::lower_bound(soe.primes.begin(), soe.primes.end(), x);

    answer(a);
}

void test_case()
{
    size_t n;
    std::cin >> n;

    std::vector<unsigned> a(n);
    std::cin >> a;

    solve(a);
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
