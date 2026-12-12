//https://github.com/uiroumochi/C-Template/blob/main/fullset.cpp
//#define LOCAL // ← デバッグしたい時だけ有効にする（提出時は // で消す）
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using namespace atcoder;

// --- int を long long に置換（必ず include の後に書く） ---
#define int long long

// --- 型エイリアス ---
using ll = long long; // 外部コード貼り付け時の互換用
using i32 = int32_t;  // 32bit整数が必要なとき用
using ull = unsigned long long;
using ld = long double;
using pii = pair<int, int>;
using vi = vector<int>;
using vvi = vector<vi>;
using vvvi = vector<vvi>;
using vs = vector<string>;
using vb = vector<bool>;
using vvb = vector<vb>;
template <class T> using vc = vector<T>;
template <class T> using vvc = vector<vc<T>>;
template <class T> using pq = priority_queue<T>;
template <class T> using pqg = priority_queue<T, vector<T>, greater<T>>;

// --- AtCoder Modint ---
using mint = modint998244353;
// using mint = modint1000000007;
using vm = vector<mint>;
using vvm = vector<vm>;

// --- ループ・イテレータ短縮マクロ ---
#define overload3(a, b, c, name, ...) name
#define rep1(i, n) for (int i = 0; i < (int)(n); ++i)
#define rep2(i, a, b) for (int i = (int)(a); i < (int)(b); ++i)
#define rep(...) overload3(__VA_ARGS__, rep2, rep1)(__VA_ARGS__)

#define rrep1(i, n) for (int i = (int)(n) - 1; i >= 0; --i)
#define rrep2(i, a, b) for (int i = (int)(b) - 1; i >= (int)(a); --i)
#define rrep(...) overload3(__VA_ARGS__, rrep2, rrep1)(__VA_ARGS__)

#define all(x) std::begin(x), std::end(x)
#define rall(x) std::rbegin(x), std::rend(x)
#define sz(x) ((int)(x).size())
#define pb push_back
#define eb emplace_back

// --- 汎用ヘルパー関数 ---
template <class T, class U>
inline bool chmin(T& a, const U& b) {
    if (a > b) { a = b; return true; }
    return false;
}
template <class T, class U>
inline bool chmax(T& a, const U& b) {
    if (a < b) { a = b; return true; }
    return false;
}
inline void Yes(bool b = true) { cout << (b ? "Yes\n" : "No\n"); }
inline void No() { cout << "No\n"; }

// --- ローカル専用デバッグ出力 (-DLOCAL で有効化) ---
#ifdef LOCAL
template <class T, class U>
ostream& operator<<(ostream& os, const pair<T, U>& p) {
    return os << "(" << p.first << ", " << p.second << ")";
}
template <class T>
ostream& operator<<(ostream& os, const vector<T>& v) {
    os << "[";
    for (size_t i = 0; i < v.size(); ++i) os << (i ? ", " : "") << v[i];
    return os << "]";
}
void debug_out() { cerr << '\n'; }
template <class Head, class... Tail>
void debug_out(Head H, Tail... T) {
    cerr << H << (sizeof...(T) ? ", " : "");
    debug_out(T...);
}
#define debug(...) cerr << "[L" << __LINE__ << "] " << #__VA_ARGS__ << " = ", debug_out(__VA_ARGS__)
#else
#define debug(...) ((void)0)
#endif

// --- 定数 ---
constexpr int INF = 4e18;
constexpr int dx[4] = {1, 0, -1, 0};
constexpr int dy[4] = {0, 1, 0, -1};

void solve() {
    // ここに回答を記述













  
}

signed main() {
    cin.tie(nullptr);
    ios::sync_with_stdio(false);
    cout << fixed << setprecision(15);

    int t = 1;
    // cin >> t; // マルチテストケース時はコメントアウト解除
    while (t--) solve();
    return 0;
}
