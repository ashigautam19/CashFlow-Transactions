#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of friends: ";
    cin >> n;

    int amount[n];
    cout << "Enter amount (positive = to receive, negative = to pay):\n";
    for(int i = 0; i < n; i++) cin >> amount[i];

    int total = 0;
    for(int i = 0; i < n; i++) total += amount[i];

    cout << "\nNet Balance of group: " << total << endl;
    if(total == 0) cout << "Cash flow balanced! No extra transactions needed.\n";
    else cout << "Some settlements required.\n";

    return 0;
}