#include <iostream>

using namespace std;

string A, B, AA, BB;

int main() {
    cin >> A >> B; 

    for(int i=2;i>=0;i--) {
        AA += A[i];
        BB += B[i];
    }

    cout << max(AA,BB);
}
