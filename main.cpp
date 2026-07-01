#include <iostream>
#include <cmath>
#include <string>
#include <limits>

using namespace std;

const double PI = 3.14159265358979323846;
const double E  = 2.71828182845904523536;

double readDouble(string prompt) {
    double value;
    while (true) {
        cout << prompt;
        if (cin >> value) {
            break;
        }
        cout << "Invalid input. Please enter a number.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    return value;
}

int readInt(string prompt) {
    int value;
    while (true) {
        cout << prompt;
        if (cin >> value) {
            break;
        }
        cout << "Invalid input. Please enter a whole number.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    return value;
}

void basicArithmetic() {
    double a = readDouble("Enter first number : ");
    double b = readDouble("Enter second number: ");

    cout << "\n--- Results ---\n";
    cout << a << " + " << b << " = " << a + b << "\n";
    cout << a << " - " << b << " = " << a - b << "\n";
    cout << a << " * " << b << " = " << a * b << "\n";

    if (b != 0) {
        cout << a << " / " << b << " = " << a / b << "\n";
    } else {
        cout << "Division by zero is not allowed.\n";
    }

    if (b != 0) {
        cout << a << " % " << b << " = " << fmod(a, b) << "\n";
    } else {
        cout << "Modulo by zero is not allowed.\n";
    }
}

void powerAndRoot() {
    double base = readDouble("Enter base number : ");
    double exp  = readDouble("Enter exponent    : ");

    double result = pow(base, exp);
    cout << base << " ^ " << exp << " = " << result << "\n";

    if (base >= 0) {
        cout << "Square root of " << base << " = " << sqrt(base) << "\n";
        cout << "Cube root of   " << base << " = " << cbrt(base) << "\n";
    } else {
        cout << "Square root is not defined for negative numbers.\n";
        cout << "Cube root of " << base << " = " << cbrt(base) << "\n";
    }
}

void logarithms() {
    double num = readDouble("Enter a positive number: ");

    if (num <= 0) {
        cout << "Logarithm is only defined for positive numbers.\n";
        return;
    }

    cout << "\n--- Logarithm Results ---\n";
    cout << "Natural log  ln("  << num << ") = " << log(num)   << "\n";
    cout << "Log base 10 log(" << num << ") = " << log10(num) << "\n";
    cout << "Log base 2  log2(" << num << ") = " << log2(num)  << "\n";
}

void trigonometry() {
    cout << "\nAngle mode:\n";
    cout << "1. Degrees\n";
    cout << "2. Radians\n";
    int mode = readInt("Choose mode (1 or 2): ");

    double angle = readDouble("Enter angle: ");
    double radians;

    if (mode == 1) {
        radians = angle * (PI / 180.0);
    } else {
        radians = angle;
    }

    cout << "\n--- Trigonometry Results ---\n";
    cout << "sin = " << sin(radians) << "\n";
    cout << "cos = " << cos(radians) << "\n";
    cout << "tan = " << tan(radians) << "\n";

    cout << "\n--- Inverse Trig (result in degrees) ---\n";

    double val = readDouble("Enter value for arcsin/arccos (between -1 and 1): ");
    if (val >= -1 && val <= 1) {
        cout << "arcsin = " << asin(val) * (180.0 / PI) << " degrees\n";
        cout << "arccos = " << acos(val) * (180.0 / PI) << " degrees\n";
    } else {
        cout << "arcsin/arccos are only defined for values between -1 and 1.\n";
    }

    double val2 = readDouble("Enter value for arctan: ");
    cout << "arctan = " << atan(val2) * (180.0 / PI) << " degrees\n";
}

void exponentialAndFactorial() {
    double num = readDouble("Enter a number for e^x: ");
    cout << "e ^ " << num << " = " << exp(num) << "\n";

    int n = readInt("Enter a non-negative whole number for factorial: ");
    if (n < 0) {
        cout << "Factorial is not defined for negative numbers.\n";
        return;
    }

    double factorial = 1;
    for (int i = 2; i <= n; i++) {
        factorial *= i;
    }
    cout << n << "! = " << factorial << "\n";
}

void absoluteAndRounding() {
    double num = readDouble("Enter a number: ");

    cout << "\n--- Results ---\n";
    cout << "Absolute value : " << fabs(num)  << "\n";
    cout << "Floor (round down): " << floor(num) << "\n";
    cout << "Ceil  (round up)  : " << ceil(num)  << "\n";
    cout << "Round (nearest)   : " << round(num) << "\n";
}

void constants() {
    cout << "\n--- Mathematical Constants ---\n";
    cout << "PI (π) = " << PI << "\n";
    cout << "E  (e) = " << E  << "\n";
}

void printMenu() {
    cout << "\n========================================\n";
    cout << "        SCIENTIFIC CALCULATOR\n";
    cout << "========================================\n";
    cout << "1. Basic Arithmetic  (+, -, *, /, %)\n";
    cout << "2. Power and Roots\n";
    cout << "3. Logarithms\n";
    cout << "4. Trigonometry\n";
    cout << "5. Exponential and Factorial\n";
    cout << "6. Absolute Value and Rounding\n";
    cout << "7. Show Constants (PI, E)\n";
    cout << "8. Exit\n";
    cout << "----------------------------------------\n";
    cout << "Enter choice: ";
}

int main() {
    int choice;
    cout << "Welcome to the Scientific Calculator!\n";

    while (true) {
        printMenu();

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Try again.\n";
            continue;
        }

        if (choice == 1) {
            basicArithmetic();
        } else if (choice == 2) {
            powerAndRoot();
        } else if (choice == 3) {
            logarithms();
        } else if (choice == 4) {
            trigonometry();
        } else if (choice == 5) {
            exponentialAndFactorial();
        } else if (choice == 6) {
            absoluteAndRounding();
        } else if (choice == 7) {
            constants();
        } else if (choice == 8) {
            cout << "Exiting... Goodbye!\n";
            break;
        } else {
            cout << "Invalid choice. Please select 1-8.\n";
        }
    }

    return 0;
}
