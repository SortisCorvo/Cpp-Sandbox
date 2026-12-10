#include <iostream>
#include <iomanip>
#include <vector>

long long a, b;
int l = 1, s = 0;
std::vector<std::vector<long long>> A;
std::vector<long double> B;

int main ()
{
    while (1) {
        std::vector<long long> C(2, 0);

        std::cin >> C[0] >> C[1];

        A.push_back (C);

        if (C[0] == 0 && C[1] == 0) break;
    }

    while (1) {
        long double all = 0.0L;   // 初始化 all
        long long n = A[s][0], m = A[s][1];   // 取出数据

        if (n == 0 && m == 0) break;   // 如果没有内容就退出循环
    
        for (int i = 0; i < (m - n); i ++) {
            all = all + (1.0L / ((n + i) * (n + i)));
        }
        all = all + (1.0L / (m * m));

        std::cout << "Case " << l << ": " << std::fixed << std::setprecision (5) << all << '\n';
        all = 0.0L;

        s ++;
        l ++;
    }

    return 0;
}