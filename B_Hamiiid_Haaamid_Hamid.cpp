// Sidney Angelly Sahonero Garrado
#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

void solve() {
  int n, x;
  string s;
  cin >> n >> x >> s;
  --x;
  bool der = true, izq = true;

  for (int i = 0; i < n; ++i) {
    if (i < x && s[i] == '#') {
      izq = false;
    } else if (i > x && s[i] == '#') {
      der = false;
    }
  }

  if ((izq && der) || (x == 0)) {
    cout << "1" << endl;
  } else {
    cout << n - x << endl;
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