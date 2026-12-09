#include <iostream>

using namespace std;

int main() {
    int target_num;
    cin >> target_num;

    for(int i = 0; i < target_num; i++) {
        int num_a, num_b;
        cin >> num_a >> num_b;

        int answer = num_a + num_b;
        cout << answer << "\n";
    }
}