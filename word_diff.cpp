#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str;
    cout << "Enter the string: ";
    getline(cin, str);

    int curr_word = 0;
    int max_word = 0;

    char word[1000];
    char longest[1000] = "";

    for (int i = 0; i <= str.length(); i++)
    {
        if (str[i] != ' ' && str[i] != '\0')
        {
            word[curr_word] = str[i];
            curr_word++;
        }
        else
        {
            if (curr_word > max_word)
            {
                max_word = curr_word;

                for (int j = 0; j < curr_word; j++)
                {
                    longest[j] = word[j];
                }

                longest[curr_word] = '\0';
            }

            curr_word = 0;
        }
    }

    cout << "Longest Word: " << longest << endl;
    cout << "Length: " << max_word << endl;

    return 0;
}
