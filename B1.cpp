#include "B1.h"
#include <iostream>

using namespace std;

B1::B1(int val) : b1(val) {}

B1::~B1() {}

void B1::show() const {
    cout << "Class B1: B1::b1 = " << b1 << endl;
}