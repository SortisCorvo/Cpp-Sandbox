#include <iostream>
#include <vector>
#include <iomanip>

std::vector<std::vector<long long>> A;
int S = 0;   // 数组的编号
int l = 1;   // 数组组的编号

int main ()
{
    while (1) {
        // 读取
        std::vector<long long> B(3);

        std::cin >> B[0] >> B[1] >> B[2];
        A.push_back (B);

        if (B[0] == 0 && B[1] == 0 && B[2] == 0) break;
    }

    while (1) {
        // 计算并输出
        long long a = A[S][0], b = A[S][1], c = A[S][2];   // 获得数据
        if (a == 0 && b == 0 && c == 0) break;

        long double all = (long double)a / (long double)b;

        std::cout << "Case " << l << ": " << std::fixed << std::setprecision (c) << all << '\n';

        S ++;
        l ++;
    }

    return 0;
}