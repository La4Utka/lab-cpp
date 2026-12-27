#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;
struct Student
{
    string last_name;
    string first_name;
    int age;
    double avg;
};

int main()
{
    vector<Student> s =
    {
        {"Dyakonov", "Savva", 20, 4.6},
        {"Sovazhev", "Vladislav", 19, 4.3},
        {"Rezvanov", "Vladimir", 22, 4.8},
        {"Travnikova", "Barbara", 19, 4.9},
        {"Krutov", "Valery", 18, 4.5}
    };

    cout << "По среднему баллу \n";
    sort(s.begin(), s.end(),
    [](const Student& a, const Student& b)
    {
        return a.avg > b.avg;
    });

    for(const auto& st : s)
    {
        cout << st.last_name << " " << st.first_name << " " << st.age << " " << st.avg << '\n';
    }

    cout << "По фамилии \n";
    sort(s.begin(), s.end(),
    [](const Student& a, const Student& b)
    {
        if(a.last_name != b.last_name)
        {
            return a.last_name < b.last_name;
        }
        return a.first_name < b.first_name;
    });

    for(const auto& st : s)
    {
        cout << st.last_name << " " << st.first_name << " " << st.age << " " << st.avg << '\n';
    }

    cout << "По возрасту \n";
    sort(s.begin(), s.end(),
    [](const Student& a, const Student& b)
    {
        if(a.age != b.age)
        {
            return a.age < b.age;
        }
        return a.avg > b.avg;
    });

    for(const auto& st : s)
    {
        cout << st.last_name << " " << st.first_name << " " << st.age << " " << st.avg << '\n';
    }

    return 0;

}
