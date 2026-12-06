#include <bits/stdc++.h>
using namespace std;

void solve(vector<string> &grid){
    int n = grid.size();
    int m = grid[0].size();
    pair<int,int> start;
    pair<int,int> end;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(grid[i][j] == 'A'){
                start = {i, j};
            }
            if(grid[i][j] == 'B'){
                end = {i, j};
            }
        }
    }

    char hash = '#';
    vector<vector<bool>> visited(n, vector<bool>(m, false));
    vector<vector<char>> parent(n, vector<char>(m, ' '));
    queue<pair<int,int>> q;
    q.push(start);
    visited[start.first][start.second] = true;

    int dr[4] = {1, -1, 0, 0};
    int dc[4] = {0, 0, 1, -1};
    char dir[4] = {'D', 'U', 'R', 'L'};
    bool found = false;

    while(!q.empty()){
        pair<int,int> curr = q.front();
        q.pop();
        int r = curr.first;
        int c = curr.second;

        if(r == end.first && c == end.second){
            found = true;
            break;
        }

        for(int d = 0; d < 4; d++){
            int nr = r + dr[d];
            int nc = c + dc[d];
            if(nr < 0 || nr >= n || nc < 0 || nc >= m){
                continue;
            }
            if(grid[nr][nc] == hash || visited[nr][nc]){
                continue;
            }
            visited[nr][nc] = true;
            parent[nr][nc] = dir[d];
            q.push({nr, nc});
        }
    }

    if(!found){
        cout << "NO" << "\n";
        return;
    }

    string path = "";
    int r = end.first;
    int c = end.second;
    while(r != start.first || c != start.second){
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
    cout << "YES" << "\n";
    cout << path.size() << "\n";
    cout << path << "\n";
}

int main(){
    int n;
    int m;
    vector<string> grid;
    string row;
    cin >> n >> m;
    for(int i = 0 ; i < n ; i++){
        cin >> row;
        grid.push_back(row);
    }
    solve(grid);
    return 0;
}