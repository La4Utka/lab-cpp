#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;
int main()
{
    vector<string> words =
    {
        "cucumber", "tomato", "potato", "coconut", "milk", "coconut", "tomato"
    };

    sort(words.begin(), words.end(), [](const string& a, const string& b)
    {
        if(a.size() != b.size())
        {
            return a.size() < b.size();
        }
        return a < b;
    });

    cout << "Sort words: " << ' ';

    for(const auto& w : words)
    {
        cout << w <<' ';
    }
    cout <<'\n';

    string max_string = " ";
    for(int i = 0; i < words.size(); i++)
    {
        if(words[i].size() > max_string.size())
        {
            max_string = words[i];
        }
    }

    cout << "Longest word: " << max_string << '\n';

    vector<string> b = { };
    for(const string& w : words)
    {
        if(find(b.begin(), b.end(), w) == b.end())
        {
            b.push_back(w);
        }
    }

    for(const string& w : b)
    {
        cout << w << ' ';
    }

    return 0;
}