#include <bits/stdc++.h>
using namespace std;
int n, m;
vector<int> g[55];
bool f[35][55][55], vis[55]; //f[k][i][j]:i与j之间是否存在长度为2^k的路
queue<pair<int, int>> q;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= m; ++i)
	{
		int u, v;
		cin >> u >> v;
		g[u].push_back(v);
		f[0][u][v] = 1;
	}
	for (int k = 0; k <= 29; ++k)
	{
		for (int i = 1; i <= n; ++i)
		{
			for (int j = 1; j <= n; ++j)
			{
				for (int p = 1; p <= n; ++p)
				{
					if (f[k][i][p] && f[k][p][j])
					{
						f[k+1][i][j] = 1;
						g[i].push_back(j); //新建一个边长为1的边
						break; //存在,找到一个就行了
					}
				}
			}
		}
	}
	q.push({1, 0});
	vis[1] = 1;
	while (!q.empty())
	{
		auto [u, step] = q.front();
		q.pop();
		if (u == n)
		{
			cout << step;
			return 0;
		}
		for (auto &v:g[u])
		{
			if (!vis[v])
			{
				q.push({v, step+1});
				vis[v] = 1;
			}
		}
	}
	return 0;
}
