#include <bits/stdc++.h>
#define int long long
using namespace std;
int t, a, p, l, r;
signed main()
{
	scanf("%lld", &t);
	while(t--)
	{
		scanf("%lld%lld%lld%lld", &a, &p, &l, &r);
		int x = l / p, y = r / p;
		int f = 0;
		for (int i = x; i <= y; i++)
		{
			if(i * p + a >= l && i * p + a <= r)
			{
				f = 1;
				printf("Yes %lld\n", i * p + a);
				break;
			}
		}
		if(f == 0) printf("No\n");
	}
	return 0;
}
