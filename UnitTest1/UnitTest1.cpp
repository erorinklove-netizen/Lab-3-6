#include "pch.h"
#include "CppUnitTest.h"
#include <sstream>
#include <iostream>
#include <string>
#include "B1.h"
#include "B2.h"
#include "B3.h"
#include "D1.h"
#include "D2.h"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTestLab36
{
    TEST_CLASS(InheritanceHierarchyTests)
    {
    public:
        TEST_METHOD(TestObjectSizes)
        {
            Assert::AreEqual(sizeof(int), sizeof(B1));
            Assert::AreEqual(sizeof(int), sizeof(B2));
            Assert::AreEqual(sizeof(int), sizeof(B3));
            Assert::AreEqual(sizeof(int) * 4, sizeof(D1));
            Assert::AreEqual(sizeof(int) * 5, sizeof(D2));
        }

        TEST_METHOD(TestBaseClassesShow)
        {
            ostringstream oss;
            streambuf* oldCout = cout.rdbuf(oss.rdbuf());

            B1 obj1(10);
            obj1.show();
            string out1 = oss.str();
            Assert::IsTrue(out1.find("Class B1: B1::b1 = 10") != string::npos);

            oss.str("");
            oss.clear();
            B2 obj2(20);
            obj2.show();
            string out2 = oss.str();
            Assert::IsTrue(out2.find("Class B2: B2::b2 = 20") != string::npos);

            oss.str("");
            oss.clear();
            B3 obj3(30);
            obj3.show();
            string out3 = oss.str();
            Assert::IsTrue(out3.find("Class B3: B3::b3 = 30") != string::npos);

            cout.rdbuf(oldCout);
        }

        TEST_METHOD(TestD1AndD2HierarchyShow)
        {
            ostringstream oss;
            streambuf* oldCout = cout.rdbuf(oss.rdbuf());

            D1 d1(100, 11, 22, 33);
            d1.show();
            string outD1 = oss.str();
            Assert::IsTrue(outD1.find("Class B1: B1::b1 = 11") != string::npos);
            Assert::IsTrue(outD1.find("Class B2: B2::b2 = 22") != string::npos);
            Assert::IsTrue(outD1.find("Class B3: B3::b3 = 33") != string::npos);
            Assert::IsTrue(outD1.find("Class D1: D1::d1 = 100") != string::npos);

            oss.str("");
            oss.clear();
            D2 d2(200, 101, 12, 23, 34);
            d2.show();
            string outD2 = oss.str();
            Assert::IsTrue(outD2.find("Class B1: B1::b1 = 12") != string::npos);
            Assert::IsTrue(outD2.find("Class B2: B2::b2 = 23") != string::npos);
            Assert::IsTrue(outD2.find("Class B3: B3::b3 = 34") != string::npos);
            Assert::IsTrue(outD2.find("Class D1: D1::d1 = 101") != string::npos);
            Assert::IsTrue(outD2.find("Class D2: D2::d2 = 200") != string::npos);

            cout.rdbuf(oldCout);
        }
    };
}