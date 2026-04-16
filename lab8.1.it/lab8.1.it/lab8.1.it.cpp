#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

int FindThirdComma(char* str)
{
    int k = 0;
    for (int i = 0; str[i] != 0; i++)
    {
        if (str[i] == ',')
        {
            k++;
            if (k == 3)
                return i;
        }
    }
    return -1;
}

char* Change(char* str)
{
    size_t len = strlen(str);
    char* tmp = new char[len * 2 + 1];
    char* t = tmp;
    tmp[0] = '\0';

    size_t i = 0;
    while (i < len)
    {
        if (str[i] == ',')
        {
            *t++ = '*';
            *t++ = '*';
            i++;
        }
        else
        {
            *t++ = str[i++];
        }
        *t = '\0';
    }

    strcpy(str, tmp);
    return tmp;
}

int main()
{
    char str[101];

    cout << "Enter string:" << endl;
    cin.getline(str, 100);

    cout << "Index of 3rd comma: " << FindThirdComma(str) << endl;

    char* dest = new char[201];
    dest = Change(str);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    return 0;
}