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

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ull t = 0;
    std::cin >> t;
    for(ull i = 0;i < t;i ++){
        ull n = 0;
        std::cin >> n;
        if(ifSquare(n)){
            std::cout << getSquare(n) << "\n";
            continue;
        }
        ull r = 1;
        for(ull p = 2;p *p <= n && p <= 1000000;p ++){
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
        std::cout << r <<"\n";
    }

    return 0;
}
