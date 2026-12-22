#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter n: ";
    cin >> n;
    int dispach=0;
    int count = 0;

    for (int i = 1; count < n; i++)
    {
        int temp = i;
        int sum = 0;

        while (temp != 0)
        {
            int digit = temp % 10;
            sum += digit;
            temp /= 10;
        }

        if (sum != 0 && i % sum == 0)
        {
           dispach=i;
            count++;
        }
    }

     cout << dispach << " ";
    return 0;
}