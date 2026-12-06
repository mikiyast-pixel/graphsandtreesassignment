#include <bits/stdc++.h>
using namespace std;

int n;
int m;
vector<int> p;
vector<vector<pair<int, long long>>> adj;

bool check_ok(long long mid){
    vector<int> group(n + 1, 0);
    int g = 0;

    for(int i = 1 ; i <= n;i++){
        if(group[i] == 0){
            g++;
            vector<int> q = {};
            q.push_back(i);
            group[i] = g;
            int idx = 0;

            while(idx < q.size()){
                int curr = q[idx];
                idx++;
                int si = adj[curr].size();
                for(int j = 0 ; j < si;j++){
                    int nxt = adj[curr][j].first;
                    long long w = adj[curr][j].second;
                    if((w >= mid) && (group[nxt] == 0)){
                        group[nxt] = g;
                        q.push_back(nxt);
                    }
                }
            }
        }
    }

    for(int i = 1 ; i <= n;i++){
        if(group[i] != group[p[i]]){
            return false;
        }
    }
    return true;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("wormsort.in", "r", stdin);
    freopen("wormsort.out", "w", stdout);

    cin>>n>>m;
    p.resize(n + 1);

    bool ok = true;
    for(int i = 1 ; i <= n;i++){
        cin>>p[i];
        if(p[i] != i){
            ok = false;
        }
    }

    if((n == 1) || (ok == true)){
        cout<<-1<<"\n";
        return 0;
    }

    adj.resize(n + 1);
    long long big = 0;

    for(int i = 0 ; i < m;i++){
        int a;
        int b;
        long long w;
        cin>>a>>b>>w;
        adj[a].push_back({b, w});
        adj[b].push_back({a, w});
        if(w > big){
            big = w;
        }
    }

    long long a = 0;
    long long b = big;
    long long ans = -1;

    while(a <= b){
        long long mid = a + (b - a) / 2;
        if(check_ok(mid) == true){
            ans = mid;
            a = mid + 1;
        }
        else{
            b = mid - 1;
        }
    }

    cout<<ans<<"\n";

    return 0;
}