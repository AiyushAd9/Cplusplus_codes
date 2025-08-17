#include <iostream>

using namespace std;

int main() {
   // int t; // Number of test cases
   // cin >> t;
    
   // while (t--) {
        int A, C;
        cin >> A >> C;
        
        int sum = A + C;
        
        if (sum % 2 == 0) {
            int B = sum / 2;
            cout << B << endl;
        } else {
            cout << -1 << endl;
        }
    
    
    return 0;
}

