#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

// --- 1. Перевіряє, чи є всі букви "while" у рядку (рекурсивно)
void MarkLetters(const char* str, bool found[5], int i)
{
    if (str[i] == '\0')
        return;

    const char* word = "while";
    for (int j = 0; j < 5; j++)
        if (str[i] == word[j])
            found[j] = true;

    MarkLetters(str, found, i + 1);
}

bool HasAllWhileLetters(const char* str)
{
    bool found[5] = { false,false,false,false,false };
    MarkLetters(str, found, 0);

    for (int j = 0; j < 5; j++)
        if (!found[j])
            return false;
    return true;
}

// --- 2. Замінює всі "while" на "**" (рекурсивно)
void ReplaceWhileRec(const char* src, char* dest)
{
    if (*src == '\0')
    {
        *dest = '\0';
        return;
    }

    if (strncmp(src, "while", 5) == 0)
    {
        strcpy(dest, "**");
        ReplaceWhileRec(src + 5, dest + 2);
    }
    else
    {
        *dest = *src;
        ReplaceWhileRec(src + 1, dest + 1);
    }
}

int main()
{
    char str[201];
    cout << "Enter string: ";
    cin.getline(str, 200);

    cout << "Contains all letters from 'while'? "
        << (HasAllWhileLetters(str) ? "Yes" : "No") << endl;

    char result[301];
    ReplaceWhileRec(str, result);

    cout << "Modified string: " << result << endl;
    return 0;
}
