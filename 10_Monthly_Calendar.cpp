#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << "Mon  Tue  Wed  Thu  Fri  Sat  Sun" << endl;
    
    int day = 1;
    // Outer loop for rows (weeks)
    for (int i = 0; i < 5; i++) {
        // Inner loop for columns (days of the week)
        for (int j = 0; j < 7; j++) {
            if (day <= 31) {
                cout << setw(3) << day << "  ";
                day++;
            }
        }
        cout << endl;
    }
    return 0;
}
