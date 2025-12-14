#include <iostream>
#include <algorithm>
using namespace std;

int N, M;
int arr[8];        
int result[8];     

void dfs(int d) {
    if (d == M) {
        for (int i = 0; i < M; i++) {
            cout << result[i] << ' ';
        }
        cout << '\n';
        return;
    }

    for (int i = 0; i < N; i++) {
        result[d] = arr[i];
        dfs(d + 1);
    }
}

int main() {
    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    sort(arr, arr + N);  
    dfs(0);
    return 0;
}

// https://www.acmicpc.net/problem/15656