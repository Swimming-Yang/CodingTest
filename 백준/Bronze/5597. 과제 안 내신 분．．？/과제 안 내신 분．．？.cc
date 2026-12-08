//BOJ 5597 C++ Swimming

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    vector<int> arr(30);

    //1 ~ 30까지 번호채우기
    for(int i = 1; i <= 30; i++) {
        arr[i - 1] = i;
    }

    for(int i = 0; i < 28; i++) {
        int cur_num = 0;
        cin >> cur_num;

        for(int j = 0; j < arr.size(); j++) {
            if(arr[j] == cur_num) {
                arr.erase(arr.begin() + j);
                break;
            }
        }
    }        
    
    sort(arr.begin(), arr.end());

    for(int k = 0; k < arr.size(); k++) {
        cout << arr[k] << "\n";
    }
}