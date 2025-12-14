#include <iostream>
#include <deque>
#include <vector>
#include <algorithm>

using namespace std;

int main(){

    int N;
    cin >> N;

    vector<int> skills(N);
    for(int i = 0; i < N; ++i){
        cin >> skills[i];
    }

    deque<int> deck;
    int card = 1;

    for(int i = N -1; i >= 0; --i){
        int skill = skills[i];
        if(skill == 1){
            deck.push_front(card);
        } else if(skill == 2){
            if(!deck.empty()){
               int top = deck.front();
               deck.pop_front();
               deck.push_front(card);
               deck.push_front(top);
            } else{
               deck.push_front(card);
            }
       } else if(skill == 3){
        deck.push_back(card);
     }
       ++card;
    }

    for (int num : deck) {
        cout << num << ' ';
   }

    cout << '\n';

    return 0;
}