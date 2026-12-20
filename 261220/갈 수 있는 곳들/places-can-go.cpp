#include <iostream>
#include <utility>
#include <queue>

#define MAX_N 100

using namespace std;

int n, k;
int grid[MAX_N][MAX_N];

queue<pair<int,int>> q;
bool visited[MAX_N][MAX_N];

bool InRange(int x, int y){
    return 0<=x && x<n && 0<=y && y<n;
}

bool CanGo(int x, int y){
    return InRange(x, y) && !grid[x][y] && !visited[x][y];
}

void BFS(){
    while(!q.empty()){
        pair<int, int> curr_pos = q.front();
        int x = curr_pos.first;
        int y = curr_pos.second;
        q.pop();

        int dx[4]={0,1,0,-1};
        int dy[4]={1,0,-1,0};
        for(int dir=0; dir<4; dir++){
            int nx = x+dx[dir];
            int ny = y+dy[dir];

            if(CanGo(nx, ny)){
                q.push(make_pair(nx, ny));
                visited[nx][ny] = true;
            }
        }
    }
}

void PrintCnt(){
    int cnt = 0;

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(visited[i][j]){
                cnt++;
            }
        }
    }

    cout << cnt << endl;
}

int main() {
    cin >> n >> k;

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin >> grid[i][j];
        }
    }

    for(int i=0; i<k; i++){
        int r, c;
        cin >> r >> c;

        if(visited[r-1][c-1]) continue;

        q.push(make_pair(r-1,c-1));
        visited[r-1][c-1] = true;

        BFS();
    }

    PrintCnt();

    return 0;
}