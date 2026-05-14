#include <iostream>
#include <cstdio>
using namespace std;

struct Fraction
{
    int x;
    int y;
};

int main()
{
    FILE* file;
    int size;
    int i = 0;
    cin >> size;
	Fraction* mas = new Fraction[size];
    while (i < size) {
        cin >> mas[i].x >> mas[i].y;
		i++;
    }
    if (fopen_s(&file, "data.bin", "ab+") == 0) {
        fwrite(mas, sizeof(mas[size]), 1, file);
        fclose(file);
    }
    Fraction* newmas = new Fraction[size];
    if (fopen_s(&file, "data.bin", "rb") == 0) {
        fread(newmas, sizeof(newmas[size]), 1, file);
        fclose(file);
    }
i = 0;
    while (i < size) {
       cout << mas[i].x <<" "<< mas[i].y<<endl;
        i++;
    }

    return 0;
}