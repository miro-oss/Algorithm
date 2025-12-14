#include <iostream>
#include <queue>
#include <vector>

using namespace std;

const int MAX = 100001; // 위치는 0 ~ 100000까지 가능

int bfs(int start, int target) {
    vector<int> visited(MAX, 0); // 방문 여부 + 시간을 저장
    queue<int> q;

    visited[start] = 1; // 시작 위치는 1로 시작 (시간 0초를 의미)
    q.push(start);

    while (!q.empty()) {
        int curr = q.front();
        q.pop();

        if (curr == target) {
            return visited[curr] - 1; // 실제 시간은 -1 해야함
        }

        // 가능한 세 가지 이동
        int moves[3] = {curr - 1, curr + 1, curr * 2};

        for (int next : moves) {
            // 범위 안이고, 아직 방문하지 않은 곳만
            if (next >= 0 && next < MAX && visited[next] == 0) {
                visited[next] = visited[curr] + 1; // 이전 시간 + 1
                q.push(next);
            }
        }
    }

    return -1; // 도달할 수 없는 경우 (문제 조건상 발생하지 않음)
}

int main() {
    int N, K;
    cin >> N >> K;

    int result = bfs(N, K);
    cout << result << endl;

    return 0;
}