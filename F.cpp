#include <bits/stdc++.h>
using namespace std;
int t, n, m, a[1000010];
string ss[1000010];
int main()
{
	scanf("%d", &t);
	while(t--)
	{
		scanf("%d%d", &n, &m);
		vector<vector<char>> s(n, vector<char> (m, '0'));
		char c = getchar();
		for (int j = 0; j < m; j++) ss[j] = ""; 
		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < m; j++)
			{
				scanf("%c", &s[i][j]);
				ss[j] += s[i][j];
			}
			c = getchar();
		}
		map<string, int> mm;
		map<string, int> ::iterator p;
		int cnt = 0, ans = 0, maxn = 0;
		for (int j = 0; j < m; j++)
		{
			p = mm.find(ss[j]);
			//cout << "ss[j]: " << ss[j] << endl;
			if(p == mm.end())
			{
				mm.insert(pair<string, int>(ss[j], 1));
			}
			else 
			{
				mm[ss[j]] += 1;
				maxn = max(maxn, mm[ss[j]]);
			}
		}
		//cout << "cnt: " << cnt << endl;
		//printf("maxn: %d\n", maxn);
		int res = 1;
		while(res < maxn)
		{
			ans++;
			res *= 2;
		}
		printf("%d\n", ans);
	}
	return 0;
}
