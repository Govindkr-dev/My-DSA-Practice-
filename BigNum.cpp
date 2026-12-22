#include <iostream>
#include <string>

void merge(int arr[], int low, int mid, int high)
{
    int temp[high];
    int i = 0, j = 0, k = 0;

    while (i <= mid && j <= high)
    {
        if (arr[i] < arr[j])
        {
            temp[k] = arr[i];
            i++;
        }
        else
        {
            temp[k] = arr[j];

            j++;
        }
        k++;
    }

    while (i < high)
    {
        temp[k] = arr[i];
        k++;
        i++;
    }

    while (j < n)
    {
        arr[k] = arr[j];
        k++;
        j++;
    }

    for (i = 0; i < m + n; i++)
    {
        nums1[i] = arr[i];
    }
}

using namespace std;
int main()
{
    int arr[8] = {1, 34, 3, 98, 9, 76, 45, 4};
    int n = 8;

    char str[50] = "";

    for (int i = 0; i < 8; i++)
    {
        char temp[12];
        sprintf(temp, "%d", arr[i]);
    }

    printf("%s", str);

    return 0;
}