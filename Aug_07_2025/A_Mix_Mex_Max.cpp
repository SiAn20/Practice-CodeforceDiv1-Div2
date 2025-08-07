// Sidney Angelly Sahonero Garrado
#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

int get_mex(vector<int> &v) {
  vector<bool> seen(v.size() + 2, false);
  for (int x : v)
    if (x <= v.size())
      seen[x] = true;
  for (int i = 0; i <= v.size() + 1; ++i)
    if (!seen[i])
      return i;
  return v.size() + 1;
}

void solve() {
  int n, min, max, mex;
  vector<int> v;
  cin >> n;

  for (int i = 0; i < n; ++i) {
    int x;
    cin >> x;
    if (x != -1)
      v.push_back(x);
  }

  if (v.size() == 0) {
    cout << "YES" << endl;
    return;
  }
  min = *min_element(v.begin(), v.end());
  max = *max_element(v.begin(), v.end());
  mex = get_mex(v);

  if (mex == (max - min)) {
    cout << "YES" << endl;
  } else {
    cout << "NO" << endl;
  }
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  cout.tie(NULL);

  int t;
  cin >> t;
  while (t--)
    solve();
}

/*
     /\_/\
    ( o.o )
     > ^ <
*/