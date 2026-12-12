#include <bits/stdc++.h>

using ld = long double;
using uint = unsigned int;
using ull = unsigned long long;

bool ifSquare(ull n){
    ull s = (ull)sqrtl((ld)n);
    while (s > 0 && s > n / s) --s;
    while ((s + 1) <= n / (s + 1)) ++s;
    return (s != 0 && s * s == n);
}

ull getSquare(ull n){
    ull s = (ull)sqrtl((ld)n);
    while (s > 0 && s > n / s) --s;
    while ((s + 1) <= n / (s + 1)) ++s;
    return s;
}

std::vector<ull> primes(ull n){
    std::vector<bool> grid(n + 1,false);
    std::vector<ull>primes;
    for(ull i = 2;i <= n;i ++){
        if(grid[i] == true) continue;
        primes.emplace_back(i);
        for(ull j = i * i;j <= n;j += i){
            grid[j] = true;
        }
    }
    return primes;
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::vector<ull> prime = primes(1000000);
    ull t = 0;
    std::cin >> t;
    for(ull i = 0;i < t;i ++){
        ull n = 0;
        std::cin >> n;
        ull r = 1;
        for(ull p : prime){
            if(n == 1) break;
            if(n % p != 0) continue;
            ull count = 0;
            while(n % p == 0){
                n /= p;
                count ++;
            }
            count /= 2;
            for(ull i = 0;i < count;i ++){
                r = r * p;
            }
        }
        if (n > 1 && ifSquare(n)) r *= getSquare(n);
        std::cout << r <<"\n";
    }

    return 0;
}
