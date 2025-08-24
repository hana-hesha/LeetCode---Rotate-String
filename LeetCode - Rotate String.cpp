#include <iostream>
using namespace std;

int main() {
    string first = "Hana", second = "Loveley";

    if (first.size() != second.size()) {
        cout << "false";
        return 0;
    }

    string doubled = first + first;

    if (doubled.find(second) != string::npos)
        cout << "true";
    else
        cout << "false";

    return 0;
}
