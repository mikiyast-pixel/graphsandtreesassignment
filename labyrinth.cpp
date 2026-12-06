#include <bits/stdc++.h>
using namespace std;

int n;
int m;
vector<string> grid;

void solve(){
    pair<int, int> start;
    pair<int, int> end;

    for(int i = 0 ; i < n;i++){
        for(int j = 0 ; j < m;j++){
            if(grid[i][j] == 'A'){
                start = {i, j};
            }
            if(grid[i][j] == 'B'){
                end = {i, j};
            }
        }
    }

    vector<vector<bool>> visited(n, vector<bool>(m, false));
    vector<vector<char>> parent(n, vector<char>(m, ' '));
    vector<pair<int, int>> q = {};

    q.push_back(start);
    visited[start.first][start.second] = true;

    int dr[4] = {1, -1, 0, 0};
    int dc[4] = {0, 0, 1, -1};
    char dir[4] = {'D', 'U', 'R', 'L'};
    bool found = false;

    int idx = 0;
    while(idx < q.size()){
        int r = q[idx].first;
        int c = q[idx].second;
        idx++;

        if((r == end.first) && (c == end.second)){
            found = true;
            break;
        }

        for(int d = 0 ; d < 4;d++){
            int nr = r + dr[d];
            int nc = c + dc[d];
            if((nr < 0) || (nr >= n) || (nc < 0) || (nc >= m)){
                continue;
            }
            if((grid[nr][nc] == '#') || (visited[nr][nc] == true)){
                continue;
            }
            visited[nr][nc] = true;
            parent[nr][nc] = dir[d];
            q.push_back({nr, nc});
        }
    }

    if(found == false){
        cout<<"NO"<<"\n";
        return;
    }

    string path = "";
    int r = end.first;
    int c = end.second;
    while((r != start.first) || (c != start.second)){
        char step = parent[r][c];
        path.push_back(step);
        if(step == 'D'){
            r--;
        }
        else if(step == 'U'){
            r++;
        }
        else if(step == 'R'){
            c--;
        }
        else if(step == 'L'){
            c++;
        }
    }

    reverse(path.begin(), path.end());
    int si = path.size();
    cout<<"YES"<<"\n";
    cout<<si<<"\n";
    cout<<path<<"\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    cin>>n>>m;
    grid.resize(n);
    for(int i = 0 ; i < n;i++){
        cin>>grid[i];
    }

    solve();
    return 0;
}