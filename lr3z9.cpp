#include <iostream>
using namespace std;
void bubbleSort(int a[], int n, long long &comparisons, long long &swaps)
{

    comparisons = 0;
    swaps = 0;

    for(int i = 0; i < n - 1; i++)
    {
        bool swapped = false;

        for(int j = 0; j < n - 1 - i; j++)
        {
            comparisons++;
            if(a[j] > a[j + 1])
            {
                swap(a[j], a[j + 1]);
                swaps++;
                swapped = true;
            }
        }

        if(!swapped)
        {
            break;
        }
    }
}

void selectionSort(int a[], int n, long long &comparisons, long long &swaps)
{
    comparisons = 0;
    swaps = 0;

    for(int i = 0; i < n - 1; i++)
    {
        int minIndex = i;

        for(int j = i + 1; j < n; j++)
        {
            comparisons++;
            if(a[j] < a[minIndex])
            {
                minIndex = j;
            }
        }

        if(minIndex != i)
        {
            swap(a[i], a[minIndex]);
            swaps++;
        }
    }
}

void insertionSort(int a[], int n, long long &comparisons, long long &swaps)
{
    comparisons = 0;
    swaps = 0;

    for(int i = 1; i < n; i++)
    {
        int j = i;
        while(j > 0)
        {
            comparisons++;
            if(a[j - 1] > a[j])
            {
                swap(a[j - 1], a[j]);
                swaps++;
                j--;
            }
            else
            {
                break;
            }
        }
    }
}

int main()
{
    int sizes[] = {100, 1000, 5000};

    cout << "N\t| Алгоритм\t\t| Сравнения\t| Обмены\n";
    cout << "--------------------------------------------------------\n";

    for(int s = 0; s < 3; s++)
    {
        int n = sizes[s];

        int *original = new int[n];
        int *temp = new int[n];

        for(int i = 0; i < n; i++)
        {
            original[i] = n - i;
        }

        long long comparisons, swaps;

        for(int i = 0; i < n; i++) temp[i] = original[i];
        bubbleSort(temp, n, comparisons, swaps);
        cout << n << "\t| Bubble Sort\t\t| " << comparisons << "\t\t| " << swaps << "\n";

        for(int i = 0; i < n; i++) temp[i] = original[i];
        selectionSort(temp, n, comparisons, swaps);
        cout << n << "\t| Selection Sort\t| " << comparisons << "\t\t| " << swaps << "\n";

        for(int i = 0; i < n; i++) temp[i] = original[i];
        insertionSort(temp, n, comparisons, swaps);
        cout << n << "\t| Insertion Sort\t| " << comparisons << "\t\t| " << swaps << "\n";

        cout << "--------------------------------------------------------\n";

        delete[] original;
        delete[] temp;
    }

    return 0;
}