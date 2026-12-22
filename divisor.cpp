#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    cout << "Enter the no.: ";
    cin >> n;

    int arr[100];
    int k = 0;

    int odd = 0;
    int even = 0;

    int squ = sqrt(n);

    for (int i = 1; i <= squ; i++)
    {
        if (n % i == 0)
        {
            int extra = n / i;

            arr[k] = i;
            k++;

            if (i != extra)
            {
                arr[k] = extra;
                k++;
            }
        }
    }

    sort(arr, arr + k);

    for (int i = 0; i < k; i++)
    {
        cout << arr[i] << " ";

        if (arr[i] % 2 == 0)
            even++;
        else
            odd++;
    }

    cout << "\nEven: " << even;
    cout << "\nOdd: " << odd;

    return 0;
}