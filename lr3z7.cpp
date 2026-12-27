#include <iostream>
#include <vector>
using namespace std;
int main ()
{
    int N = 12;
    int T = 4;

    vector<int> v;

    for(int i = 0; i < N; i++)
    {
        v.push_back(rand() % 101 - 50);
    }

    cout << "Вектор: ";
    for(int x : v)
    {
        cout << x << ' ';
    }
    cout << endl;

    vector<int> res;
    for(int x : v)
    {
        if(abs(x) >= T)
        {
            res.push_back(x);
        }
    }

    cout << "Вектор, без чисел <T: ";
    for(int x : res)
    {
        cout << x << ' ';
    }
    cout << endl;

    int even = 0;
    int odd = 0;
    for(int x : res)
    {
        if(x % 2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }

    cout << "Чётных: " << even << endl;
    cout << "Нечётных: " << odd << endl;

    int n = res.size();
    for(int i = 0; i < n / 2; i++)
    {
        int temp = res[i];
        res[i] = res[n - 1 - i];
        res[n - 1 - i] = temp;
    }

    cout << "Перевёрнутый вектор: ";
    for(int x : res)
    {
        cout << x << ' ';
    }
    cout << endl;

    return 0;
}