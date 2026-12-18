#include <iostream>
#include <string>
using namespace std;
int main()
{
    setlocale(LC_ALL, "Russian");
    int k = 0;
    string s;
    cout << "Введите название фильма" << endl;
    cin >> s;
    if (s.empty())
    {
        cout << "Ты совсем дебил?" << endl;
        return 1;
    }
        else
    cout << s[0] << " " << s[s.length()-1] << endl;
}