#include <iostream>
#include <string>
using namespace std;

void question(); // Function declaration

int main() {
    string ch1;
    int n, row, col;

    cout << "Dear Paromita....\n";
    cout << "I need to tell you something,\n";
    cout << "But first, I have some questions for you.\n";
    
    question(); // Call the function

    cout << "I want to ask you that can I walk by your side for the rest of my life? (only yes): ";
    getline(cin, ch1);

    if (ch1 == "Yes" || ch1 == "yes") {
        cout << "*****I LOVE YOU*****\n";
        n = 6;
        for (row = 0; row < n; row++) {
            for (col = 0; col < n + 1; col++) {
                if ((row == 0 && col % 3 != 0) || (row == 1 && col % 3 == 0) || (row - col == 2) || (row + col == 8))
                    cout << "*";
                else
                    cout << " ";
            }
            cout << "\n";
        }
    } else {
        cout << "ehhh...mane!!\n";
    }
    return 0;
}

// Function definition
void question() {
    string ch;
    cout << "Do you like walking on the streets at night? (Yes/No): ";
    getline(cin, ch);
    if (ch == "Yes" || ch == "yes") {
        cout << "me toooooo!!\n";
    } else {
        cout << "ahhhh...ok, but you should try...with me\n";
    }
}
