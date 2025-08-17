#include <bits/stdc++.h>
#define int long long
const int mod = 998244353;
using namespace std;
int n, k, a[1010], sum, ans, dp1[1010], dp2[1010];
signed main() 
{
    scanf("%lld%lld", &n, &k);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    if(k == 0) 
	{
    	ans = 1;
        for (int i = 1; i <= n; i++) ans = ans * 2 % mod;
        printf("%lld\n", ans);
        return 0;
    }
    for (int i = 1; i <= k; i++) sum += a[i];
    if(sum == 1000) 
	{
        ans = 1;
        for (int i = 1; i <= k; i++) ans = ans * 2 % mod;
        printf("%lld\n", ans);
        return 0;
    }
    int summ = 1000 - sum;
    dp1[0] = 1;
    for (int i = 1; i <= k; i++) 
        for (int j = sum; j >= a[i]; j--) 
            dp1[j] = (dp1[j] + dp1[j - a[i]]) % mod;
    dp2[0] = 1;
    for (int i = k + 1; i <= n; i++) 
        for (int j = summ; j >= a[i]; j--) 
            dp2[j] = (dp2[j] + dp2[j - a[i]]) % mod;
    for (int i = 0; i <= sum; i++) 
	{
        if(dp1[i] == 0) continue;
        int num = i * summ;
        if (num % sum != 0) continue;
        int j = num / sum;
        if (j < 0 || j > summ) continue;
        ans = (ans + (dp1[i] * dp2[j]) % mod) % mod;
    }
    cout << ans % mod << endl;
    return 0;
}
