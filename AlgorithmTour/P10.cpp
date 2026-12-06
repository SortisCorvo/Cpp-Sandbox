#include <iostream>
#include <vector>

using namespace std;

void Sort (vector<int> v1)   //排序函数
{
    int n = v1.size ();

    for (int j = 1; j < n; j ++) {   //从1开始遍历数组
        int key = v1[j];   //暂存变量
        int i = j - 1;   //上一个元素

        while (i >= 0 && v1[i] > key) {   //交换条件
            v1[i + 1] = v1[i];
            i = i - 1;   //核心回退
        }

        v1[i + 1] = key;   //插入到原来的位置
    }
}
int main ()
{
    vector<int> arr;
    int x = 0;

    while (cin >> x) {   //只要还能成功读到一个数字
        arr.push_back (x);   //将数字放进数组后面
    }

    Sort (arr);
    
    for (int i = 0; i < arr.size (); i ++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}