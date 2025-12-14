#include <iostream>
#include <queue>
#include <vector>

using namespace std;

const int MAX = 100001;

int main() {
    int N, K;
    cin >> N >> K;

    vector<int> time(MAX, -1);   // 최소 시간
    vector<int> count(MAX, 0);   // 최소 시간으로 도달하는 방법 수

    queue<int> q;
    q.push(N);
    time[N] = 0;     // 시작 위치 시간은 0
    count[N] = 1;    // 시작 위치에서 자기 자신으로 가는 경우의 수는 1

    while (!q.empty()) {
        int curr = q.front();
        q.pop();

        int next_moves[3] = {curr - 1, curr + 1, curr * 2};

        for (int next : next_moves) {
            if (next < 0 || next >= MAX) continue;

            // ① 처음 방문한 경우: 최소 시간 갱신, 경로 수도 갱신
            if (time[next] == -1) {
                time[next] = time[curr] + 1;
                count[next] = count[curr];
                q.push(next);
            }
            // ② 이미 방문했지만, 같은 최소 시간으로 도달 가능한 경우
            else if (time[next] == time[curr] + 1) {
                count[next] += count[curr];  // 경로 수 누적
            }
        }
    }

    cout << time[K] << '\n' << count[K] << '\n';

    return 0;ㄴ
}