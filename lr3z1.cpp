#include <iostream>
using namespace std;
int main()
{
    int N = 5;
    int arr[N] = {6, -12, 21, -4, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    int sum = 0;
    int count = 0;
    int maxVal = arr[0];
    int maxIdx = 0;
    int minVal = arr[0];
    int minIdx = 0;
    int m = 0;

    for(int i = 0; i <= 100; i++)
    {
        if(arr[i] > 0)
        {
            sum += arr[i];
        }

        if(arr[i] > maxVal)
        {
            maxVal = arr[i];
            maxIdx = i;
        }

        if(arr[i] < minVal)
        {
            minVal = arr[i];
            minIdx = i;
        }

        if(arr[i] % 3 == 0)
        {
            m++;
            cout << "Multiples of 3: " << arr[i]
                 << " (reverse)";
        }
    }
    cout << "Enter N: " << N;
    cout << "Enter elements: " << arr[N];
    cout << '\n';
    cout << "Sum of positive: " << sum;
    cout << "Count of negative: " << count;
    cout << "Min: " << minVal
         << " (index " << minIdx << ") ";
    cout << "Max: " << maxVal
         << " (index " << maxIdx << ") ";
         
    return 0;
}