#include <stdio.h>

int linear(int a[], int len, int key)
{
    for (int i = 0; i < len; i++)
    {
        if (a[i] == key)
        {
            return i;
        }
    }
    return -1;
}

int binary(int a[], int len, int key)
{
    int low = 0;
    int high = len - 1;
    
    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (a[mid] == key)
            return mid;
        if (a[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    
    return -1;
}

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int key = 6;
    int length = sizeof(arr)/sizeof(arr[0]);

    int l = linear(arr, length, key);
    printf("%d\n", l);
    int b = binary(arr, length, key);
    printf("%d\n", b);
    return 0;
}