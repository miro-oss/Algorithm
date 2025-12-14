#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int T; 
    cin >> T;

    while (T--) {
        int N, M; 
        cin >> N >> M;

        queue<pair<int, int>> q; 
        vector<int> priorities; 

        for (int i = 0; i < N; ++i) {
            int priority;
            cin >> priority;    
            q.push({priority, i});
            priorities.push_back(priority);
        }

        sort(priorities.begin(), priorities.end(), greater<int>()); 

        int count = 0; 
        int index = 0;

        while (!q.empty()) {
            int current_priority = q.front().first;
            int current_index = q.front().second;
            q.pop();

            if (current_priority == priorities[index]) {
                ++count;
                ++index;
                if (current_index == M) {
                    cout << count << '\n';
                    break;
                }
            } else {
                q.push({current_priority, current_index});
            }
        }
    }

    return 0;
}