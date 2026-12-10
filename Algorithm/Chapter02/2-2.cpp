#include <iostream>

int main ()
{
    int s = 10;
    int a, b, c;
    int l = 1;
    
    while (1) {
        std::cin >> a >> b >> c;
        bool w = true;

        if (a >= 3 || b >= 5 || c >= 7) {
            std::cout << "No answer";
            w = false;
            continue;
        }

        for (int i = 10; i < 100 && w; i ++) {

            if ((i % 3) == a && (i % 5) == b && (i % 7) == c) {
                        s = i;
                        std::cout << "Case " << l << ": " << s;
                        w = false;
                        break;
            }
        }
        l = l + 1;
    }

    return 0;
}