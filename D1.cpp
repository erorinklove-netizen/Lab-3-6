#include "D1.h"
#include <iostream>

using namespace std;

D1::D1(int val_d1, int val_b1, int val_b2, int val_b3)
    : B1(val_b1), B2(val_b2), B3(val_b3), d1(val_d1) {
}

D1::~D1() {}

void D1::show() const {
    cout << "--- Object of class D1 ---" << endl;
    B1::show();
    B2::show();
    B3::show();
    cout << "Class D1: D1::d1 = " << d1 << endl << endl;
}