#include<bits/stdc++.h>
using namespace std;
using ll = long long ;

template <typename Container>
void print_vec(const Container &c) {
    bool first = true;
    for (const auto& elem : c) {
        if (!first) cout << ' '; cout << elem; first = false;
    }  cout << '\n';
}

template <typename... Args>
void print(const Args&... args) {
    size_t i = 0;((cout << args << (++i == sizeof...(Args) ? "" : " ")), ...); cout << '\n';
}



int main(){
  
  
  
}
