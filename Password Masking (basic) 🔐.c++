#include <iostream>
using namespace std;

int main() {
    string pass;
    cout << "Enter password: ";
    cin >> pass;
    cout << "Your password has " << pass.size() << " characters.\n";
}
