#include "B2.h"
#include <iostream>

using namespace std;

B2::B2(int val) : b2(val) {}

B2::~B2() {}

void B2::show() const {
    cout << "Class B2: B2::b2 = " << b2 << endl;
}