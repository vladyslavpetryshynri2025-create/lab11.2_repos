#include "pch.h"
#include "CppUnitTest.h"
#include "../pr11.2/pr11.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        TEST_METHOD(TestVariant19)
        {
            const char* inFile = "test_in_19.txt";
            const char* outFile = "test_out_19.txt";

            ofstream fout(inFile);
            fout << "Value.12345 and Num 67890";
            fout.close();

            ProcessFiles(inFile, outFile);

            ifstream fin(outFile);
            string result;
            getline(fin, result);
            fin.close();

            Assert::AreEqual(string("Value.12 and Num 67890"), result);

            remove(inFile);
            remove(outFile);
        }
    };
}