#include <iostream>
using namespace std;

int N, M;
int result[20];
bool visit[20];


void sequence(int d){
    if(d == M){
        for(int i = 0; i < M; i++){
            cout << result[i] << " ";
        }
        cout << endl;
        return;
    } 

    for(int k = 1; k < N + 1; k++){
        if(!visit[k]){
            visit[k] = true;
            result[d] = k;
            sequence(d+1);
            visit[k] = false;
        }
    }
}

int main(){
    cin >> N >> M;
    sequence(0);
    return 0;
}
