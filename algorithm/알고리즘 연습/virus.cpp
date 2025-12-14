#include <iostream>
#include <vector>

using namespace std;

const int MAX = 101; 
vector<int> graph[MAX]; 
bool visited[MAX]; // 방문 여부
int infected = 0; // 감염된 컴퓨터 수

void dfs(int node) {
    visited[node] = true; // 현재 노드 방문 처리

    for (int neighbor : graph[node]) {
        if (!visited[neighbor]) {
            infected++; // 새로운 컴퓨터 감염
            dfs(neighbor); 
        }
    }
}

int main() {
    int n, m; // 컴퓨터 수, 연결 쌍 수
    cin >> n >> m;

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        graph[a].push_back(b); // 양방향 연결
        graph[b].push_back(a);
    }

    dfs(1);

    cout << infected << '\n';
    return 0;
}