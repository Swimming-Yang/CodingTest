#include <iostream>

using namespace std;

int main() {
    string word;
    cin >> word;

    string answer;
    for(int i = 0 ; i < size(word); i++) {
        char cur_alpha = word[i];
        if(word[i] > 91) word[i] -= 32;
        else word[i] += 32;
    }
            cout << word;
}