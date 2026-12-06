#include "B3.h"
#include <iostream>

using namespace std;

B3::B3(int val) : b3(val) {}

B3::~B3() {}

void B3::show() const {
    cout << "Class B3: B3::b3 = " << b3 << endl;
}