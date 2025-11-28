#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
#include <cmath>

void task1() {
    std::cout << "--- Завдання 1 ---\n";
    std::cout << "Опис: Масив цілих чисел (7 елементів). Обчислення за формулами. Сортування по зростанню.\n";

    const int SIZE = 7;
    int arr[SIZE];

    for (int i = 0; i < SIZE; ++i) {
        if (i % 2 == 0) {
            arr[i] = i - 8;
        } else {
            arr[i] = i * i + 1;
        }
    }

    std::cout << "Початковий масив: ";
    for (int x : arr) std::cout << x << " ";
    std::cout << "\n";

    std::sort(arr, arr + SIZE);

    std::cout << "Відсортований масив: ";
    for (int x : arr) std::cout << x << " ";
    std::cout << "\n\n";
}

void task2() {
    std::cout << "--- Завдання 2 ---\n";
    std::cout << "Опис: 3 масиви символів. Пошук спільних значень. Сума двох мінімальних елементів.\n";

    const int SIZE = 10;
    char arr1[SIZE];
    char arr2[SIZE];
    std::vector<char> arr3;

    std::cout << "Масив 1: ";
    for (int i = 0; i < SIZE; ++i) {
        arr1[i] = static_cast<char>(117 + i);
        std::cout << (int)arr1[i] << " ";
    }
    std::cout << "\nМасив 2: ";
    for (int i = 0; i < SIZE; ++i) {
        arr2[i] = static_cast<char>(127 - 2 * i);
        std::cout << (int)arr2[i] << " ";
    }
    std::cout << "\n";

    for (int i = 0; i < SIZE; ++i) {
        for (int j = 0; j < SIZE; ++j) {
            if (arr1[i] == arr2[j]) {

                bool exists = false;
                for (char c : arr3) {
                    if (c == arr1[i]) exists = true;
                }
                if (!exists) {
                    arr3.push_back(arr1[i]);
                }
            }
        }
    }

    std::cout << "Масив 3 (спільні елементи): ";
    if (arr3.empty()) {
        std::cout << "Спільних елементів немає.\n\n";
        return;
    }
    for (char c : arr3) std::cout << (int)c << " ";
    std::cout << "\n";

    if (arr3.size() < 2) {
        std::cout << "Недостатньо елементів для обчислення суми двох мінімальних.\n\n";
    } else {
        std::sort(arr3.begin(), arr3.end());
        int min1 = (int)arr3[0];
        int min2 = (int)arr3[1];
        std::cout << "Два мінімальні елементи: " << min1 << " та " << min2 << "\n";
        std::cout << "Їх сума: " << (min1 + min2) << "\n\n";
    }
}

void task3() {
    std::cout << "--- Завдання 3 ---\n";
    std::cout << "Опис: Двовимірний масив 4x4. Одновимірний масив з елементів головної діагоналі.\n";

    const int ROWS = 4;
    const int COLS = 4;
    int matrix[ROWS][COLS];
    int vec[ROWS];

    int counter = 1;
    std::cout << "Матриця (" << ROWS << "x" << COLS << "):\n";
    for (int i = 0; i < ROWS; ++i) {
        for (int j = 0; j < COLS; ++j) {
            matrix[i][j] = counter++; // Або rand() % 100
            std::cout << std::setw(4) << matrix[i][j];
        }
        std::cout << "\n";
    }

    for (int i = 0; i < ROWS; ++i) {
        vec[i] = matrix[i][i];
    }

    std::cout << "Одновимірний масив (головна діагональ): ";
    for (int i = 0; i < ROWS; ++i) {
        std::cout << vec[i] << " ";
    }
    std::cout << "\n\n";
}

int main() {
    setlocale(LC_ALL, "");

    task1();
    task2();
    task3();

    return 0;
}