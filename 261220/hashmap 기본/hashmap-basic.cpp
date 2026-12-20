#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int n;
    cin >> n;

    unordered_map<int, int> m;

    for(int i=0; i<n; i++){
        string s;
        int k, v;
        cin >> s >> k;

        if(s=="add"){
            cin >> v;
            m[k] = v;
        }else if(s=="find"){
            if(m.find(k)!=m.end()){
                cout << m[k] << endl;
            }else {
                cout << "None" <<endl;
            }
        }else{
            m.erase(k);
        }
    }
    return 0;
}