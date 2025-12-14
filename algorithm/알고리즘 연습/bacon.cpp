#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

int n, m;
vector<int> adj[101];  // 친구 관계

int bfs(int start) {
    queue<int> q;
    vector<int> dist(n + 1, -1); // 거리 초기화 (-1: 방문 X)

    q.push(start);
    dist[start] = 0;  // 시작점

    while (!q.empty()) {
        int cur = q.front();
        q.pop();

        for (int next : adj[cur]) {
            if (dist[next] == -1) { // 아직 방문하지 않았다면
                dist[next] = dist[cur] + 1; // 거리 갱신
                q.push(next);
            }
        }
    }

    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += dist[i];
    }

    return sum;
}

int main() {
    cin >> n >> m;

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);  // 친구 관계 설정
        adj[b].push_back(a);
    }

    int min_bacon = 1e9;
    int result = 0;

    for (int i = 1; i <= n; i++) {
        int bacon = bfs(i);  // 사람별로 케빈 베이컨 수를 계산
        if (bacon < min_bacon) { // 최소 베이컨 수를 찾기
            min_bacon = bacon;
            result = i;
        }
    }

    cout << result << endl;

    return 0;
}

//https://www.acmicpc.net/problem/1389