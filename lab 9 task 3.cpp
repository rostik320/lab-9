#include <iostream>
#include <string>
using namespace std;
int main()
{
    setlocale(LC_ALL, "Russian");
    string s;
    cout << "Введите строку" << endl;
    cin >> s;
    for (int i = 0; i < s.length();i++)
    {
        if (s[i] == '!')
            s[i] = '.';
    }
    cout << s << endl;
}