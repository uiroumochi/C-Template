#include <bits/stdc++.h>
using namespace std;
using ll = long long;

template <typename Container>
void print_vec(const Container &c) {
    bool first = true;
    for (const auto& elem : c) {
        if (!first) {
            cout << ' ';
        }
        cout << elem;
        first = false;
    }
    cout << '\n';
}

template <typename... Args>
void print(const Args&... args) {
    size_t i = 0;
    ((cout << args << (++i == sizeof...(Args) ? "" : " ")), ...);
    cout << '\n';
}
long long modpow(long long a, long long n, long long mod) {
    a = (a % mod + mod) % mod;
    if (n < 0) {
        return modpow(modpow(a, mod - 2, mod), -n, mod);
    }
    long long res = 1;
    while (n > 0) {
        if (n & 1) {
            res = (long long)((__int128)res * a % mod);
        }
        a = (long long)((__int128)a * a % mod);
        n >>= 1;
    }
    return res;
}

int main(){
  
  
  
}
