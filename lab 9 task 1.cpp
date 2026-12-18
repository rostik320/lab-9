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
        if (s[i] == '1' || s[i] == '2' || s[i] == '3' || s[i] == '4' || s[i] == '5')
            cout << "Числом от 1 до 5 является " << i+1 << endl;
        else
            continue;
    }
}