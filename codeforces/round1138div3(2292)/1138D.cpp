#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 200005;
int t, n, x[N], y[N], dp[N][2];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> t;
	while (t--)
	{
		cin >> n;
		for (int i = 1; i <= n; ++i) cin >> x[i];
		for (int i = 1; i <= n; ++i) cin >> y[i];
		dp[n+1][1] = dp[n+1][0] = 0;
		for (int i = n; i >= 1; --i)
		{
			dp[i][1] = max(dp[i+1][1]+x[i]-y[i], dp[i+1][0]);
			dp[i][0] = min(dp[i+1][1], dp[i+1][0]-x[i]+y[i]);
		}
		if (dp[1][1] > 0) cout << "Sunny\n";
		else if (dp[1][1] == 0) cout << "Draw\n";
		else cout << "Aubrey\n";
	}
	return 0;
}
