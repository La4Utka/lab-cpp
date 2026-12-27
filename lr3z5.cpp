#include <iostream>
#include <string>
#include <sstream>
#include <algorithm>
#include <cctype>
using namespace std;
bool isVowel(char c)
{
    char lower = tolower(static_cast<unsigned char>(c));
    string vowels = "aeiouyаеёиоуыэюя";
    return vowels.find(lower) != string::npos;
}
int main()
{
    string s = "Country music — это жанр музыки.";
    istringstream iss(s);

    string word;
    string longest;
    int count = 0;

    while(iss >> word)
    {
        count++;

        if(word.length() > longest.length())
        {
            longest = word;
        }
    }

    string without_vowels = "";
    for(int i = 0; i < s.length(); i++)
    {
        if(!isVowel(s[i]))
        {
            without_vowels += s[i];
        }
    }

    string clean_s = "";
    for(int i = 0; i < s.length(); i++)
    {
        if(!isspace(static_cast<unsigned char>(s[i])))
        {
            clean_s += tolower(static_cast<unsigned char>(s[i]));
        }
    }

    string reversed_s = clean_s;
    reverse(reversed_s.begin(), reversed_s.end());
    bool is_palindrome = (clean_s == reversed_s);

    cout << "Words: " << count << '\n';
    cout << "Longest: " << longest << '\n';
    cout << "Without vowels: " << without_vowels << '\n';
    cout << "Is palindrome: " << (is_palindrome ? "Yes" : "No") << '\n';

    return 0;
}