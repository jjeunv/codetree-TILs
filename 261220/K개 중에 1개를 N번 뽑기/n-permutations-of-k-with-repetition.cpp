#include <iostream>
#include <vector>
using namespace std;

int k, n;
vector<int> nums;

void printNum(){
    for(int i=0; i<nums.size(); i++){
        cout<<nums[i]<<" ";
    }
    cout << endl;
}

void chooseNum(int currNum){
    if(currNum == n+1){
        printNum();
        return;
    }

    for(int i=1; i<=k; i++){
        nums.push_back(i);
        chooseNum(currNum+1);
        nums.pop_back();
    }
}

int main(){
    cin >> k >> n;

    chooseNum(1);
}