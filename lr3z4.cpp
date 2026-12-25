#include <iostream>
using namespace std;
const int MAX = 50;
int main()
{
    int M;
    int N;
    cout << "Enter M, N: " << M << N;

    int a[MAX][MAX];
    for(int i = 0; i < M; i++)
    {
        for(int j = 0; j < N; j++)
        {
            cin >> a[i][j];
        }
    }

    int MaxRow = 0

    for(int i = 0; i < M; i++)
    {
        int s = 0;

        for (int j = 0; j < N; j++)
        {
            s += a[M][N];
        }
        
        if(s > MaxRow)
        {
            MaxRow = s;
        }
        cout << "Row " << i << ": " << s << '\n';
    }
    cout << "MaxRow: " << s <<  '\n';
    
    for(int j = 0; j < N; j++)
    {
        int s = 0;

        for(int i = 0; i < M; i++)
        {
            s += a[M][N];
        }

        cout << "Col " << j << ": " << s << '\n';
    }

    int t[N][M];
    for(int i = 0; i < M; i++)
    {
        for(int j = 0; j < N; j++)
        {
            t[N][M] = a [M][N];
        }
    }

    cout << "Matrix T: \n";
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            cout << t[N][M] << ' ';
        }

        cout << '\n';
    }

    for(int i = 0; i < M; i++)
    {
        for(int j = 0; j < N; j++)
        {

        }
    }
}