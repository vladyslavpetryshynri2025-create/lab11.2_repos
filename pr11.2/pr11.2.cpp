#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void ProcessFiles(const char* inputFileName, const char* outputFileName)
{
    ifstream fin(inputFileName);
    ofstream fout(outputFileName);

    if (!fin.is_open() || !fout.is_open()) {
        cerr << "Помилка при відкритті файлів!" << endl;
        return;
    }

    char c;
    char prev = 0;

    while (fin.get(c))
    {
        if (c >= '0' && c <= '9')
        {
            string numberSequence = "";
            numberSequence += c;

            char nextC;
            bool hasNext = false;

            while (fin.get(nextC)) {
                if (nextC >= '0' && nextC <= '9') {
                    numberSequence += nextC;
                }
                else {
                    hasNext = true;
                    break;
                }
            }

            if (prev == '.' && numberSequence.length() > 2) {
                fout << numberSequence.substr(0, 2);
            }
            else {
                fout << numberSequence;
            }

            if (hasNext) {
                fout << nextC;
                prev = nextC;
            }
        }
        else
        {
            fout << c;
            prev = c;
        }
    }

    fin.close();
    fout.close();
    cout << "Опрацювання завершено. Результат записано у " << outputFileName << endl;
}

int main()
{
    setlocale(LC_ALL, "Ukrainian");

    const char* fileIn = "t1.txt";
    const char* fileOut = "t2.txt";

    ProcessFiles(fileIn, fileOut);

    return 0;
}