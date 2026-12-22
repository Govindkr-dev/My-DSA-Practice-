#include<iostream>
using namespace std;

int main() {
    string str;
    char newStr[200];

    cout << "Enter the string: ";
    cin >> str;

    int count = 1;
    int k = 0;

    for(int i = 0; i < str.length(); i++) {

        if(str[i] == str[i+1]) {
            count++;
        }
        else {
            newStr[k++] = str[i];

            if(count > 1) {
                newStr[k++] = count + '0';
            }

            count = 1;
        }
    }

    newStr[k] = '\0';

    if(k >= str.length()) {
        cout << str;
    }
    else {
        cout << newStr;
    }

    return 0;
}