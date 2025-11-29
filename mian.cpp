#include <iostream>

void Myswap(int &a, int &b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;
}
int main()
{
    int a = 10;
    int b = 5;
    Myswap(a, b);
    std::cout << "a=" << a << "\t" << "b=" << b << "\n";
    std::cout << "Hello world!" << "\n";
}