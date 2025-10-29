#include "pch.h"
#include "CppUnitTest.h"
#include "../../lab_6_1_rec/lab_6_1_rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestMethod1)
        {
            int psum;
            int sum = 0;
            int t[5] = { 1, 2, 3, 4, 5 };
            int t1[5] = { 1, 2, 3, 4, 5 };
            Procces_t(t, psum, 5, 0, 0);

            for (int i = 0; i < 5; i++) {
                if (t1[i] < 0 || t1[i] % 5 != 0) {
                    sum += t1[i];
                    t1[i] = 0;
                }
            }

            Assert::AreEqual(psum, sum);

        }
    };
}
