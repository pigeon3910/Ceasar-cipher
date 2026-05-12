#include <iostream>
#include <vector>
using namespace std;

vector<char> alphabeth = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm','n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};

string encrypter(const string& code, int key) {
    string result;
    for (char c : code) {
        if (c == ' ') { result += ' '; continue; }
        result += 'a' + (c - 'a' + key) % 26;
    }
    return result;
}


string decrypter(const string& code, int key){
    string result;
    for (char c : code){
        if (c == ' '){result += c; continue;}
        result.push_back('a' + ((c - 'a' - key) % 26 + 26) % 26);
    }
    return result;
}

int main(){
    int key;
    string word;
    int mode;
    cout << "Welcome to Ceasar ciper encrypter and decrypter.\n";

    while (true)
    {
            cout << "    1)Encrypt         2)Decrypt         3)Quit    \n";
            cin >> mode;
            if (mode == 3){
                cout << "Goodbye\n";
                return 0;
            }
            while (mode != 1 && mode != 2 && mode != 3) {
                cout << "Invalid option.";
                cin.clear();               // clear the fail state
                cin.ignore(1000, '\n');    // flush the bad input
                cout << "\n   1)Encrypt         2)Decrypt         3)Quit    \n";
                cin >> mode;
            }
            cout << "Type in the code: ";
            cin.ignore();
            getline(cin, word);
            cout << "Key: ";
            while (!(cin >> key) || key < 1 || key > 26) {
                cout << "Please enter a number between 1 and 26.\n";
                cin.clear();
                cin.ignore(1000, '\n');
            }

        if (mode == 1){
            cout << "The code is: " << encrypter(word, key) << '\n';
        }
        else if (mode == 2){
            cout << "The code is: " << decrypter(word, key) << '\n';
        }
    }
}

