#include <iostream>
#include <queue>

using namespace std;

int main(){
    int n, w, L; //n은 다리를 건너는 트럭의 수, w는 다리의 길이, 그리고 L은 다리의 최대하중
    cin >> n >> w >> L;

    queue<int> trucks;
    for(int i = 0; i < n; ++i){
        int weight;
        cin >> weight;
        trucks.push(weight);
    }

    queue<int> bridge; //다리 위 상태
    int t = 0, bridge_weight = 0;

    for(int i = 0; i < w; ++i){
        bridge.push(0);
    }

    while(!trucks.empty()){
        t++;
        bridge_weight -= bridge.front();
        bridge.pop();

        if(bridge_weight + trucks.front() <= L){
            bridge.push(trucks.front());
            bridge_weight += trucks.front();
            trucks.pop();
        }else{
            bridge.push(0); // 다리 위 초과체중 일 시 0을 push해서 t만 올리게 
        }
    }
    
    t += w;
    cout << t << endl;

    return 0;
}

// 다음 시간 BFS


