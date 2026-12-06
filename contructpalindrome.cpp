#include <bits/stdc++.h>
using namespace std;

int n;
int m;
vector<vector<pair<int, char>>> adj;
vector<vector<int>> edge;

void solve(){
    if(n == 1){
        cout<<0<<"\n";
        return;
    }
    if(edge[1][n] == 1){
        cout<<1<<"\n";
        return;
    }

    vector<vector<int>> dist(n + 1, vector<int>(n + 1, -1));
    vector<pair<int, int>> q = {};

    dist[1][n] = 0;
    q.push_back({1, n});

    int i = 0;
    while(i < q.size()){
        int a = q[i].first;
        int b = q[i].second;
        i++;

        int sa = adj[a].size();
        int sb = adj[b].size();

        for(int j = 0 ; j < sa;j++){
            int na = adj[a][j].first;
            char ca = adj[a][j].second;

            for(int k = 0 ; k < sb;k++){
                int nb = adj[b][k].first;
                char cb = adj[b][k].second;

                if((ca == cb) && (dist[na][nb] == -1)){
                    dist[na][nb] = dist[a][b] + 2;
                    q.push_back({na, nb});
                }
            }
        }
    }

    int ans = 1000000000;

    for(int x = 1 ; x <= n;x++){
        if(dist[x][x] != -1){
            if(dist[x][x] < ans){
                ans = dist[x][x];
            }
        }
    }

    for(int x = 1 ; x <= n;x++){
        for(int y = 1 ; y <= n;y++){
            if((dist[x][y] != -1) && (edge[x][y] == 1)){
                int d = dist[x][y] + 1;
                if(d < ans){
                    ans = d;
                }
            }
        }
    }

    if(ans == 1000000000){
        cout<<-1<<"\n";
    }
    else{
        cout<<ans<<"\n";
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cin>>n>>m;
    adj.resize(n + 1);
    edge.assign(n + 1, vector<int>(n + 1, 0));

    for(int i = 0 ; i < m;i++){
        int a;
        int b;
        char c;
        cin>>a>>b>>c;
        adj[a].push_back({b, c});
        if(a != b){
            adj[b].push_back({a, c});
        }
        edge[a][b] = 1;
        edge[b][a] = 1;
    }

    solve();
    return 0;
}