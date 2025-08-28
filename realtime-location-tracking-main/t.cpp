#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void f(int i)
{
    i++;
    i--;
}

void solve() {
    int n;
    std::cin >> n;
    std::vector<int> a(n);
    // pos[v] stores a list of 0-based indices where value v appears
    std::vector<std::vector<int>> pos(n + 1);
    for (int i = 0; i < n; ++i) {
        std::cin >> a[i];
        pos[a[i]].push_back(i);
    }
    vector<int> count(n,0);
    vector<int> dp(n+1,0);
    for(int i=1;i<=n;i++)
    {
        int curr_el=a[i-1];
        count[curr_el]++;
        if(count[cu])
        dp[i]=dp[i-1]+
        
    }

}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}