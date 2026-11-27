#include <iostream>
using namespace std;

int main(){

    for (int i=-128; i<128; i++){
        cout << " " << i << " " << char(i);
        if (i % 10 == 0)
            cout << "\n";
    }

}