#include <iostream>
#include <string>
using namespace std;

// знайти кількість входжень "while"
int countWhile(string str) {
    int count = 0;
    size_t pos = 0;

    while ((pos = str.find("while", pos)) != string::npos) {
        count++;
        pos += 5; // довжина слова "while"
    }
    return count;
}

// замінити кожне "while" на "***"
string replaceWhile(string str) {
    size_t pos = 0;

    while ((pos = str.find("while", pos)) != string::npos) {
        str.replace(pos, 5, "***");
        pos += 3; // пропустити замінену частину
    }

    return str;
}

int main() {
    string user_string;

    cout << "Enter a string: " << endl;
    getline(cin, user_string);

    // функція №1
    int count = countWhile(user_string);

    // функція №2
    string changed_string = replaceWhile(user_string);

    cout << "\nStart string: " << user_string << endl;
    cout << "Modified string: " << changed_string << endl;

    if (count > 0) {
        cout << "Count of 'while': " << count << endl;
    }
    else {
        cout << "No 'while' occurrences in the string" << endl;
    }

    return 0;
}
