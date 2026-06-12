#include <bits/stdc++.h>
using namespace std;

#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

typedef __gnu_pbds::tree<int, __gnu_pbds::null_type, less<int>, __gnu_pbds::rb_tree_tag, __gnu_pbds::tree_order_statistics_node_update> ordered_set;

#define ll long long
#define ull unsigned long long
#define pii pair<int, int>
#define vi vector<int>
const int MOD = 1e9 + 7;
#define rep0(i, n) for (int i = 0; i <= n; i++)
#define per0(i, n) for (int i = n; i >= 0; i--)
#define rep1(i, sta, end) for (int i = sta; i <= end; i++)
#define per1(i, sta, end) for (int i = sta; i >= end; i--)
#define all(v) (v).begin(), (v).end()
#define int long long
#define endl "\n"

template <typename... Args>

void read(Args &...args)

{

    (cin >> ... >> args);
}

#define inp(type, ...) \
    type __VA_ARGS__;  \
    read(__VA_ARGS__);

// Helper function to print vector elements
template <typename T>
void print_impl(const vector<T> &v)
{
    for (size_t i = 0; i < v.size(); i++)
    {
        if (i > 0)
            cout << " ";
        cout << v[i];
    }
}

// Helper function to print array elements
template <typename T, size_t N>
void print_impl(const T (&arr)[N])
{
    for (size_t i = 0; i < N; i++)
    {
        if (i > 0)
            cout << " ";
        cout << arr[i];
    }
}

// Helper function to print single argument (non-vector, non-array)
template <typename T>
void print_impl(const T &arg)
{
    cout << arg;
}

// Helper function to print multiple arguments
template <typename T, typename... Args>
void print_impl(const T &first, Args... args)
{
    cout << first;
    ((cout << " " << args), ...);
}

// Macro to print vector, array, or multiple numbers
#define print(...) print_impl(__VA_ARGS__)
#define println(...)             \
    {                            \
        print_impl(__VA_ARGS__); \
        cout << endl;            \
    }

void solve()
{
    
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

#ifndef ONLINE_JUDGE
    freopen("./input.txt", "r", stdin);
    freopen("./output.txt", "w", stdout);
#endif
    int t = 1;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}