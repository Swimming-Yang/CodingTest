#include <iostream>

using namespace std;

int main() {
    long long target_num;
    long long answer = 1;
    cin >> target_num;

    if(target_num == 0 || target_num == 1) {
        cout << 1;
    }

    else {
        for(long long i = 1; i < target_num + 1; i++) {
            answer *= i;
        }

        cout << answer;
    }

}