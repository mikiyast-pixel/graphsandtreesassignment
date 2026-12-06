#include <bits/stdc++.h>
using namespace std;

int count_cows(int start, int n, vector<vector<int>> &adj){
    vector<bool> vis(n, false);
    vector<int> q = {};
    q.push_back(start);
    vis[start] = true;
    int i = 0;
    while(i < q.size()){
        int curr = q[i];
        i++;
        for(int j = 0; j < adj[curr].size(); j++){
            int nxt = adj[curr][j];
            if(!vis[nxt]){
                vis[nxt] = true;
                q.push_back(nxt);
            }
        }
    }
    return q.size();
}

int main(){
    freopen("moocast.in", "r", stdin);
    freopen("moocast.out", "w", stdout);

    int n;
    cin >> n;

    vector<long long> x(n);
    vector<long long> y(n);
    vector<long long> p(n);

    for(int i = 0; i < n; i++){
        cin >> x[i] >> y[i] >> p[i];
    }

    vector<vector<int>> adj(n);
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if(i != j){
                long long dx = x[i] - x[j];
                long long dy = y[i] - y[j];
                if(dx * dx + dy * dy <= p[i] * p[i]){
                    adj[i].push_back(j);
                }
            }
        }
    }

    int ans = 0;
    for(int i = 0; i < n; i++){
        int c = count_cows(i, n, adj);
        if(c > ans){
            ans = c;
        }
    }

    cout << ans << "\n";

    return 0;
}