#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 200005;
int t;
ll a, x, k;
ll ans;
/*ll qpow(ll b) //计算2^b
{
	ll res = 1, num = 2;
	while (b>0)
	{
		if (b & 1) res *= num;
		num *= num;
		b >>= 1;
	}
	return res;
}*/
bool check(ll m)
{
	ll q = m/(k+1);
	ll r = m-q*(k+1); //多余的数字 即长度为q+1的段数
	ll s = (k+1+r)*(1<<q)-(k+1);
	if (a+m*x > s) return true;
	else return false;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> t;
	while (t--)
	{
		cin >> a >> x >> k;
		ll l = 1, r = 30*(k+1);
		while (l <= r)
		{
			ll mid = (l+r)/2;
			if (check(mid))
			{
				ans = mid;
				l = mid+1;
			} else r = mid-1;
		}
		cout << a+ans*x << "\n";
	}
	return 0;
}
