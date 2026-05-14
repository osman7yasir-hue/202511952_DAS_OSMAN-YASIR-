#include <iostream>
using namespace std;
// Question1
void congratulate(string name) {
    cout << "Congratulations, " << name << "!" << endl;
}

//Question2
float addFour(float a, float b, float c, float d) {
    return a + b + c + d;
}

// Qestion3
int fibonacci(int n) {
    if (n <= 1)
        return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// Question6
int factorial(int n) {
    if (n == 0 || n == 1)
        return 1;
    return n * factorial(n - 1);
}


int main() {

    // questin1
    string name;
    cout << "Enter your name: ";
    cin >> name;
    congratulate(name);

    //Question2
    cout << addFour(1.1, 2.2, 3.3, 4.4);


  //Question3
     int n;
    cout << "Enter n: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << fibonacci(i) << " ";}

// Question6
     int n;
    cout << "Enter number: ";
    cin >> n;

    cout << "Factorial = " << factorial(n);

    return 0;
}