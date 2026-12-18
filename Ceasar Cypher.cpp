#include <iostream>
#include <string>
using namespace std;

int letterToNumber(char c) 
{
    if (c >= 'a' && c <= 'z') {
        return c - 'a';
    }
    if (c >= 'A' && c <= 'Z') {
        return c - 'A';
    }
    return -1;
}

char numberToLetter(int n) {
    return 'A' + n;
}

string makeLongKey(string message, string key) {
    string longKey = "";
    int j = 0; 
    for (int i = 0; i < message.length(); i++) {
        longKey = longKey + key[j];
        j = j + 1;
        if (j == key.length()) {
            j = 0;
        }
    }
    return longKey;
}

string encryptMessage(string message, string key) {
    string longKey = makeLongKey(message, key);
    string answer = "";

    for (int i = 0; i < message.length(); i++) {
        int p = letterToNumber(message[i]);
        int k = letterToNumber(longKey[i]);

        int e = (p + k) % 26;

        answer = answer + numberToLetter(e);
    }
    return answer;
}

string decryptMessage(string message, string key) {
    string longKey = makeLongKey(message, key);
    string answer = "";

    for (int i = 0; i < message.length(); i++) {
        int e = letterToNumber(message[i]);
        int k = letterToNumber(longKey[i]);

        int d = (e - k +26) % 26;

        answer = answer + numberToLetter(d);
    }
    return answer;
}

int main() {
    string message, key;
    int choice;

    cout << "1 = encrypt, 2 = decrypt: ";
    cin >> choice;

    cout << "Enter message (capital letters, no spaces): ";
    cin >> message;

    cout << "Enter key (capital letters): ";
    cin >> key;

    if (choice == 1) {
        cout << "Result: " << encryptMessage(message, key) << endl;
    }
    else if (choice == 2) {
        cout << "Result: " << decryptMessage(message, key) << endl;
    }
    else {
        cout << "Try another word" << endl;
    }
    return 0;
}