#include <bits/stdc++.h>
using namespace std;

/*
pretty straight forward string parsing question
based on rules defined in the question


at least 8 chars --> string.size() >= 8
contains atleast one lowercase letter --> islower()
contains atleast one upperCase letter --> isupper()
contains atleast one digit --> isdigit()
contains atleast one special character --> "!@#$%^&*()-+"
doesnt have adj chars

we just intialize flags and check them as we go
*/

bool strongPasswordCheckerII(string password)
{
    if (password.size() < 8)
    {
        return false;
    }
    bool hasUpper = false;
    bool hasLower = false;
    bool hasDigit = false;
    bool hasSpecialChar = false;

    const string SpecialChar = "!@#$%^&*()-+";

    for (int i = 0; i < password.size(); i++)
    {
        char curr = password[i];

        if (i > 0 && curr == password[i + 1])
            return false;
        else if (islower(curr))
            hasLower = true;
        else if (isupper(curr))
            hasUpper = true;
        else if (isdigit(curr))
            hasDigit = true;
        else if (SpecialChar.find(curr) != string::npos)
            hasSpecialChar = true;
    }
    return hasLower && hasUpper && hasDigit && hasSpecialChar;
}

int main()
{

    string password = "IloveLe3tcode!";
    cout << strongPasswordCheckerII(password) << endl;
    return 0;
}
