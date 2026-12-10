#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    string grade;
    cin >> grade;

    char front = grade[0];
    char back = grade[1];

    double front_num = 0;

    if(front == 'A') {
        front_num = 4.0;

        if(back == '+') {
            front_num += 0.3;
        }
        else if(back == '-') {
            front_num -= 0.3;
        }
    }

    else if(front == 'B') {
        front_num = 3.0;

        if(back == '+') {
            front_num += 0.3;
        }
        else if(back == '-') {
            front_num -= 0.3;
        }
    }

    else if(front == 'C') {
        front_num = 2.0;

        if(back == '+') {
            front_num += 0.3;
        }
        else if(back == '-') {
            front_num -= 0.3;
        }
    }

    else if(front == 'D') {
        front_num = 1.0;

        if(back == '+') {
            front_num += 0.3;
        }
        else if(back == '-') {
            front_num -= 0.3;
        }
    }

    else if(front == 'F') front_num = 0.0;

    cout << fixed << setprecision(1) << front_num;

}