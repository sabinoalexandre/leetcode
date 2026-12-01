#include <string>
#include <iostream>

using namespace std;

int getPos(char c)
{
    string ss("([{)]}");
    int i = 0;
    for (i = 0; i < 3; i++)
        if (ss[i] == c)
            break ;
    return (ss[i + 3]);
}
bool isValid(string s) {
    int i = 0;
    while (i < s.length())
    {
        if (s[i] == '(' || s[i] == '[' || s[i] == '{')
        {
            char c = getPos(s[i]);
            int j = i + 1;
            while (i < s.length() && s[i] != c)
                i++;
            if(!isValid(s.substr(j, i - j)))
                return (false);
            i++;
        }
        else
            return (false);
    }
    return (true);
}

int main( void )
{
    cout << (isValid("()")?"true":"false") << endl;
    return (0);
}