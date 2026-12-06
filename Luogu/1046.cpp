// 陶陶摘苹果

#include <iostream>
using namespace std;

int main ()
{
    int hight[10] = {0}, h = 0, s = 0;
    for (int i = 0; i < 10; i ++) cin >> hight[i];
    cin >> h;
    for (int i = 0; i < 10; i ++) {
        if (hight[i] <= h + 30) s ++;
    }
    cout << s;
    return 0;
}