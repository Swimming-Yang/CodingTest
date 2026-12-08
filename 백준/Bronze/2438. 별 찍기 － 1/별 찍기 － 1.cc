#include <iostream>

using namespace std;

int main() {
    int input_num;
    cin >> input_num;

    for(int i = 1; i < input_num + 1; i++) {
        for(int j = 0; j < i; j++) {
            std :: cout << "*";
        }
        std :: cout << "\n";
    }
}