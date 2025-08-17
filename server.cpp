#include <iostream>
#include <stdexcept>
#include <exception>

using namespace std;

class Server {
public:
    static int load;

    static long long compute(long long A, long long B) {
        load++;

        if (A < 0)
            throw invalid_argument("A is negative");

        if (A > 1e12)
            throw bad_alloc();

        return (A * B);
    }
};

int Server::load = 0;

int main() {
    int T;
    cin >> T;

    while (T--) {
        long long A, B;
        cin >> A >> B;

        try {
            cout << Server::compute(A, B) << endl;
        } catch (bad_alloc &e) {
            cout << "Not enough memory" << endl;
        } catch (exception &e) {
            cout << "Exception: " << e.what() << endl;
        } catch (...) {
            cout << "Other Exception" << endl;
        }
    }

    cout << Server::load << endl;
    return 0;
}