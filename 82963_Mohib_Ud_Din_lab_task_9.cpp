
#include<iostream>
using namespace std;
int add(int, int);
int sub(int, int);
int product(int, int);
int dev(int, int);
int power(int, int);

int main()
{
    int num1, num2, choice;

    cout << "===== CALCULATOR MENU =====";
    cout << "\n1. Addition";
    cout << "\n2. Subtraction";
    cout << "\n3. Multiplication";
    cout << "\n4. Division";
    cout << "\n5. Power";
    cout << "\n6. Exit";
    cout << "\n\nEnter your choice: ";
    cin >> choice;
    switch(choice)
    {
        case 1:
            cout << "Enter 1st number: ";
            cin >> num1;
            cout << "Enter 2nd number: ";
            cin >> num2;

            add(num1, num2);
            cout << "\n\nMohib Ud Din";
            break;
        case 2:
            cout << "Enter 1st number: ";
            cin >> num1;
            cout << "Enter 2nd number: ";
            cin >> num2;

            sub(num1, num2);
            cout << "\n\nMohib Ud Din";
            break;
        case 3:
            cout << "Enter 1st number: ";
            cin >> num1;
            cout << "Enter 2nd number: ";
            cin >> num2;
            product(num1, num2);
            cout << "\n\nMohib Ud Din";
            break;
        case 4:
            cout << "Enter 1st number: ";
            cin >> num1;
            cout << "Enter 2nd number: ";
            cin >> num2;
            if(num2 != 0)
            {
                dev(num1, num2);
                cout << "\n\nMohib Ud Din";
            }
            else
                cout << "Division by zero is not allowed!";
            break;
        case 5:
            cout << "Enter Base number: ";
            cin >> num1;
            cout << "Enter Power number: ";
            cin >> num2;
            power(num1, num2);
            cout << "\n\nMohib Ud Din";
            break;
        case 6:
            cout << "Thank you for using calculator!";
            break;
        default:
            cout << "Invalid choice!";
    }

    return 0;
}
int add(int x, int y)
{
    int sum = x + y;
    cout << "\nAddition = " << sum;
    return sum;
}
int sub(int x, int y)
{
    int result = x - y;
    cout << "\nSubtraction = " << result;
    return result;
}
int product(int x, int y)
{
    int result = x * y;
    cout << "\nMultiplication = " << result;
    return result;
}
int dev(int x, int y)
{
    int result = x / y;
    cout << "\nDivision = " << result;
    return result;
}

int power(int x, int y)
{
    int result = 1;

    for(int i = 1; i <= y; i++)
    {
        result = result * x;
    }

    cout << "\nPower = " << result;
    return result;
}

