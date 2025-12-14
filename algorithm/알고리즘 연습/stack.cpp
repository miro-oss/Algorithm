#include <iostream>
#include <stack>
#include <vector>

using namespace std;

int main(){
    int n;
    cin >> n;

    stack<int> s;
    vector<char> result;
    bool pos = true;
    int curr = 1;

    for(int i = 0; i < n; ++i){
        int num;
        cin >> num;

        while(curr <= num){
            s.push(curr++);
            result.push_back('+');
        }

        if(s.top() == num){
            s.pop();
            result.push_back('-');
        }else{
            pos = false;
            break;
        }
    }

    if(pos){
        for(char c : result){
            cout << c << '\n';
        }
    }else{
        cout << "NO\n";
    }

    return 0;
}

//https://www.acmicpc.net/problem/1874