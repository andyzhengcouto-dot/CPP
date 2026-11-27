#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int x_axis,y_axis;
    cin >> x_axis >> y_axis;

    if (x_axis > 0) { 
        if (y_axis < 0) {
            cout << "4" << endl;
        } else {
            cout << "1" << endl;
        }   
    } else {
        if (y_axis > 0) {
            cout << "2" << endl;
        } else {
            cout << "3" << endl;
        }
    }
    
    return 0;

}