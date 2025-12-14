#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int MAX = 100;

int paper[MAX][MAX];
bool visited[MAX][MAX];

int M, N, K;

int dx[4] = {0, 0, -1, 1};
int dy[4] = {-1, 1, 0, 0};

int dfs(int x, int y){
    visited[x][y] = true;
    int area = 1;
    for(int dir = 0; dir < 4; dir++){
        int nx = x + dx[dir];
        int ny = y + dy[dir];
        if(nx >= 0 && nx < M && ny >= 0 && ny < N){
            if(!visited[nx][ny] && paper[nx][ny] == 0){
                area += dfs(nx, ny);
            }
        }
    }
    return area;
}

int main(){
    cin >> M >> N >> K;
    for(int i = 0; i < K; i++){
        int x1, y1, x2, y2;
        cin >> y1 >> x1 >> y2 >> x2;

        for(int x = x1; x < x2; x++){
            for(int y = y1; y < y2; y++){
                paper[x][y] = 1;
            }
        }
    }
    vector<int> areas;

    for(int i = 0; i < M; i++){
        for(int j = 0; j < N; j++){
            if(!visited[i][j] && paper[i][j] == 0){
                int area = dfs(i, j);
                areas.push_back(area);
            }
        }
    }

    sort(areas.begin(), areas.end());
    cout << areas.size() << endl;
    for(int area : areas){
        cout << area << endl;
    }
    return 0;
}