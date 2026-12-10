#include <iostream>
#include <string>

using namespace std;

int main() {
    string cur_word;

    while (getline(cin, cur_word)) {
        cout << cur_word << "\n";
    }
}