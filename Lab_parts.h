#ifndef LAB_PARTS_H
#define LAB_PARTS_H
#include <iostream>
#include <ostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <cmath>

#endif //LAB_PARTS_H
using namespace std;
// задание 1)
inline int findMax(int arr[], int size) {
    if (size == 0) {
        cout << "massiv pust!\n";
        return 0;
    }
    int maxVal = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > maxVal) {
            maxVal = arr[i];
        }
    }
    return maxVal;
}

//задание 2)
inline void printArray(const vector<int> &arr) {
    cout << "elementi massiva: ";
    for (int i = 0; i < arr.size(); i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}



//задание 3)
inline void inputArray(vector<int> &arr) {
    int size;
    cout << "vvedite kolichestvo elementov massiva: ";
    cin >> size;
    arr.resize(size);
    cout << "vvedite " << size << " chisel: \n";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
}

//задание 4
inline double normalRandom() {
    double sum = 0.0;
    for (int i = 0; i < 12; i++) {
        sum += (double)rand() / RAND_MAX; //от 0 до 1
    }
    return sum - 6.0; // концентрирую распределение вокруг 0
}


inline void fillArray(vector<double> &arr) {
    for (int i = 0; i < arr.size(); i++) {
        arr[i] = normalRandom();
    }
}

void printArray(const vector<double> &arr) {
    for (int i = 0; i < arr.size(); i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

//задание 5
int Prov(int n) {
    int m = abs(n); // сохранение первоначального числа в модуле
    int k = 0;
    int temp = m;
    if (temp == 0)
        return 1;

    while (temp > 0) {
        int a = temp % 10;
        if (a == 0 || (m % a) != 0) {
            k = 1;
            break;
        }
        temp /= 10;
    }
    return k;
}

//задание 6
inline int countDigit(unsigned long long n) {
    if (n < 10) return 1;
    return 1 + countDigit(n / 10);
}

//задание 7
int countDigits(unsigned long long n) {
    int count = 0;
    if (n == 0)
        return 1;
    while (n > 0) {
        n = n / 10;
        count++;
    }
    cout << count << "\n";

}
//задание 8
double step(double a, int n) {
    if (n == 0)
        return 1;
    if (n > 0)
        return a * step(a, n - 1);
    else
        return 1 / step(a, -n);
 }


//задание 9
int sumOfDigits(int n) {
    if (n < 10)
        return n;
    return (n % 10) + sumOfDigits(n / 10);
}




inline void task1() {
    int number[] = {2, 4, 8, 5, 9};
    int size = sizeof(number) / sizeof(number[0]);
    int max = findMax(number, size);
    println(cout, "maximal'noe znachenie: {} \n", max);
}

inline void task2() {
    vector<int> number = {10, 20, 30, 40, 50};
    printArray(number);
}

inline void task3() {
    vector<int> arr;
    inputArray(arr);
    printArray(arr);
}

inline void task4() {
    srand(time(0));
    int n;
    cout << "vvedite kolichestvo elementov massiva: ";
    cin >> n;
    vector<double> number(n);
    fillArray(number);
    printArray(number);
}

inline void task5() {
    int x;
    cout << "vvedite celoe chiclo: ";
    if (!(cin >> x)){
    cout << "oshibka! vvedite chisla!\n";
}
    int k = Prov(x);
    if (k == 0)
        cout << x << " delitsya na vse svoi sifri.\n";
    else
        cout << x << " NE delitsya na vse svoi sifri.\n";
}

inline void task6() {
    unsigned long long x;
    cout << "vvedite natural'noe chislo: ";
    if (!(cin >> x)) {
        cout << "oshibka! vvedite chisla!\n";
    }
    cout << "kol-vo sifer: " << countDigit(x) << '\n';
}

inline void task7() {
    unsigned long long n;
    cout << "vvedite natural'noe chislo: ";
    if (!(cin >> n)) {
        cout << "oshibka! vvedite chisla!\n";
    }
    cout << "kol-vo sifer: " << countDigits(n) << '\n';
}

inline void task8() {
    double a;
    int n;
    cout << "Vvedite a: ";
    cin >> a;
    cout << "Vvedite stepen' n: ";
    cin >> n;
    cout << a << " ^ " << n << " = " << step(a, n) << "\n";

}

inline void task9() {
        int n;
        cout << "Vvedite chislo: ";
        cin >> n;
        if (n < 0) n = -n;
        cout << "Summa cifer chisla = " << sumOfDigits(n) << "\n";
}
