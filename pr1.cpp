#include <iostream>

int main()
{
    std::cout << "n: ";
    int n;
    std::cin >> n;
    int temp = n;
    int count = 0;
    while (temp > 0)
    {
        temp /= 10;
        count++;
    }
    temp = n;
    for (int i = 0; i < count; i++)
    {
        int digit = temp % 10;
        if (digit % 2 == 0)
            n += digit;
        else
            n -= digit;
        temp /= 10;
        std::cout << "\n";
        std::cout << n;
    }

   std::cout << "\n\nn = ";
   std::cout << n;
}