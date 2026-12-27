#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <map>
#include <sstream>
using namespace std;
vector<string> splitWords(const string& s)
{
    vector<string> words;
    istringstream iss(s);
    string word;

    while(iss >> word)
    {
        words.push_back(word);
    }

    return words;
}

string findLongest(const vector<string>& words)
{
    if(words.empty())
    {
        return "";
    }

    string longest = words[0];

    for(const string& w : words)
    {
        if(w.length() > longest.length())
        {
            longest = w;
        }
    }

    return longest;
}

void sortAlphabetical(vector<string>& words)
{
    sort(words.begin(), words.end());
}

void printReverse(const vector<string>& words)
{
    for(auto it = words.rbegin(); it != words.rend(); ++it)
    {
        cout << *it << ' ';
    }

    cout << '\n';
}

void printTopFrequent(const vector<string>& words)
{
    map<string, int> freq;

    for(const string& w : words)
    {
        freq[w]++;
    }

    vector<pair<string, int>> items(freq.begin(), freq.end());

    sort(items.begin(), items.end(),
    [](const pair<string, int>& a, const pair<string, int>& b)
    {
        if(a.second != b.second)
        {
            return a.second > b.second;
        }

        return a.first < b.first;
    });

    int count = min<int>(3, (int)items.size());

    for(int i = 0; i < count; i++)
    {
        cout << items[i].first << ": " << items[i].second << '\n';
    }
}

int main()
{
    cout << "Enter text: ";

    string line;
    getline(cin, line);

    vector<string> words = splitWords(line);

    if(words.empty())
    {
        cout << "Words count: 0\n";
        cout << "Longest word: \n";
        cout << "Sorted: \n";
        cout << "Reverse: \n";
        cout << "Top-3 frequent: \n";

        return 0;
    }

    cout << "Words count: " << words.size() << '\n';
    cout << "Longest word: " << findLongest(words) << '\n';

    vector<string> sorted = words;
    sortAlphabetical(sorted);

    cout << "Sorted: ";

    for(const string& w : sorted)
    {
        cout << w << ' ';
    }

    cout << '\n';

    cout << "Reverse: ";
    printReverse(words);

    cout << "Top-3 frequent: \n";
    printTopFrequent(words);

    return 0;
}