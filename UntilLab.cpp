// UntilLab.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <functional>
#include <cassert>

using namespace std;

int until(int x, function<int(int)> f, function<bool(int)> g) {

    while (!g(x)) {
        //until
        x = f(x);
    }
    return x;
}

bool gt100(int x) {
    return x > 100;
}

int dbl(int x) {
    return x * 2;
}


int main() {
    assert(until(1, dbl, gt100) == 128);
    assert(until(150, dbl, gt100) == 150);


    cout << until(1, dbl, gt100) << "\n";

    cout << until(5, dbl, gt100) << "\n";
   
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
