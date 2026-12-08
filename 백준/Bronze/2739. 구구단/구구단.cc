#include <iostream>

using namespace std;

int main() {
    int target_num;
    cin >> target_num;

    for(int i = 1; i < 10; i++) {
        cout << target_num << " * " << i << " = " << target_num * i << "\n";
    }
}