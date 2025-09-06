#include <iostream>
using namespace std;

int deci_to_binary(int num)
{
    int bit;
    int binary_digit = 0;
    while (num > 0)
    {
        bit = num % 2;
        num /= 2;
        binary_digit = binary_digit * 10 + bit;
    }
    return binary_digit;
}
int main()
{
    int num;
    cout << "Enter the num : ";
    cin >> num;
    int binary = deci_to_binary(num);
    cout << binary;
}
