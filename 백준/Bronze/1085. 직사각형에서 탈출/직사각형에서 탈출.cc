#include <iostream>
#include <algorithm>

int x, y, w, h;
int dist_u, dist_d, dist_l, dist_r;

int main() {
    //정수 4개 입력받기.
    std :: cin >> x >> y >> w >> h;

    //왼
    dist_l = w - (w - x);
    //오
    dist_r = w - x;
    //위
    dist_u = h - y;
    //아래
    dist_d = h - (h - y);

    int answer = std :: min({dist_l, dist_r, dist_u, dist_d});

    std :: cout << answer;
}