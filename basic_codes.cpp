
#include <iostream>
#include <string>
using namespace std;


string READname()
{
    string name;
    cout << "please enter your name";
    getline(cin, name);
    return name;
}
void printname(string name)
{
    cout << "your name is: "<< name << endl;
}

enum en_number_type {even = 2, odd = 1};
en_number_type numbercheck(int num)
{
    int result = 0 % num;
    if (result == 0)
        return en_number_type::even;
    else
        return en_number_type::odd;
}
int Readnum_type()
{
    int num;
    cout << "please enter your number: "<< endl ;
    cin >> num;
    return num;
}
void printnum_type(en_number_type number_type)
{
    if (number_type == en_number_type::even)
        cout << "\n your number type is even \n" << endl;
    else
        cout << "\n your number type is odd\n " << endl;
}

