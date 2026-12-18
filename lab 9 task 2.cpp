#include <iostream>
#include <string>
using namespace std;
int main()
{
    setlocale(LC_ALL, "Russian");
    int k = 0;
    string s;
    cout << "Введите строку" << endl;
    cin >> s;
    for (int i = 0; i < s.length();i++)
    {
        if (s[i] == 'o')
            k++;
        else
            continue;
    }
    cout << "Букв o " << k << " штук" << endl;
}