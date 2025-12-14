#include <iostream>
#include <algorithm>
#include <cstring>

using namespace std;

const int MAX = 101;
int N;
int map[MAX][MAX];
bool visited[MAX][MAX];

int dx[4] = {0, 0, -1, 1};
int dy[4] = {-1, 1, 0, 0};

void dfs(int x, int y, int height){
    visited[x][y] = true;

    for(int dir = 0; dir < 4; dir++){
        int nx = x + dx[dir];
        int ny = y + dy[dir];

        if(nx >= 0 && nx < N && ny >= 0 && ny < N){
            if(!visited[nx][ny] && map[nx][ny] > height){
                dfs(nx, ny, height);
            }
        } 
    }
}

int main(){
    cin >> N;
    int maxHeight = 0;

    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            cin >> map[i][j];
            maxHeight = max(maxHeight, map[i][j]);
        }
    }
    int result = 0;
    for(int h = 0; h <= maxHeight; h++){
        memset(visited, false, sizeof(visited));
        int count = 0;

        for(int i = 0; i < N; i++){
            for(int j = 0; j < N; j++){
                if(!visited[i][j] && map[i][j] > h){
                    dfs(i, j, h);
                    count++;
                }
            }
        }
            result = max(result, count);
    }
    cout << result << endl;
    return 0;
}
