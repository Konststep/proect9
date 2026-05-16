#include <iostream>
#include <clocale>
#include <string>
#include <Windows.h>

using namespace std;

int massiv(int mas[], int size) {
    std::cout << "Начальный массив:" << endl;

    for (int i = 0; i < size; i++) {

        cout << mas[i] << " "; 
    }
    cout << endl;
    return 0;
}

int reverse(int mas[], int size) {
    cout << "Массив reverse:" << endl;
    int per, y = size;
    
    for (int i = 0; i < size/2; i++) {
        per = mas[i];
        y--;
        mas[i] = mas[y];
        mas[y] = per;
    }
    for (int i = 0; i < size; i++) {
        cout << mas[i] << " ";
    }
    return 0;
  }

int main() {
    setlocale(LC_ALL, "RUS");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    
    int size = 10;
    int mas[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    massiv(mas, size);
    reverse(mas, size);
    
	return EXIT_SUCCESS;
}