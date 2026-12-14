#include <iostream>
#include <string>
using namespace std;
string food[100] = {"Burger","Pizza","Pasta","Sandwich","Fries","Biryani","Karahi","Shawarma","Zinger","Salad","Juice","Tea"};
int price[100] = {500,1200,800,350,250,450,1500,600,400,300,550,300};
int foodCount = 12;
string users[100], passwords[100];
int userCount = 0;
string orderUser[500], orderFood[500];
int orderQty[500], orderPrice[500], orderCount = 0;
string loggedIn = "";
int menu(), adminLogin(), adminPanel(), customerPanel();
int registerUser(), customerLogin(), addFood(), editFood();
int deleteFood(), showCustomers(), showOrders(), orderFoodItems();
int main()
{
    int choice = 0;
    while (choice != 3)
    {
        cout << "\n===== MU SQUARE =====\n";
        cout << "1. Admin\n2. Customer\n3. Exit\nChoice: ";
        cin >> choice;
        if (choice == 1)
        
        {
            if (adminLogin() == 1) adminPanel();
        }
        else if (choice == 2) customerPanel();
        else if (choice == 3) cout << "Thank you!\n";
        else cout << "Invalid choice.\n";
    }
    return 0;
}

int menu()
{
    cout << "\n----- MENU -----\n";
    for (int i = 0; i < foodCount; i++)
        cout << i + 1 << ". " << food[i] << " - Rs. " << price[i] << endl;
    return 0;
}

int adminLogin()
{
    string u, p;
    cout << "Admin username: "; cin >> u;
    cout << "Admin password: "; cin >> p;
    if (u == "admin" && p == "1234")
    {
        cout << "Login successful.\n";
        return 1;
    }
    cout << "Wrong username or password.\n";
    return 0;
}

int adminPanel()
{
    int c = 0;
    while (c != 7)
    {
        cout << "\n===== ADMIN PANEL =====\n";
        cout << "1. View Menu\n2. Add Food\n3. Edit Food\n";
        cout << "4. Delete Food\n5. View Customers\n6. View Orders\n7. Logout\nChoice: ";
        cin >> c;
        if (c == 1) menu();
        else if (c == 2) addFood();
        else if (c == 3) editFood();
        else if (c == 4) deleteFood();
        else if (c == 5) showCustomers();
        else if (c == 6) showOrders();
        else if (c == 7) cout << "Logged out.\n";
        else cout << "Invalid choice.\n";
    }
    return 0;
}
int addFood()
{
    if (foodCount >= 100) { cout << "Menu is full.\n"; return 0; }
    cout << "Food name (one word): "; cin >> food[foodCount];
    cout << "Price: "; cin >> price[foodCount];
    if (price[foodCount] <= 0) { cout << "Invalid price.\n"; return 0; }
    foodCount++;
    cout << "Food added.\n";
    return 0;
}
int editFood()
{
    int id;
    menu();
    cout << "Food number to edit: "; cin >> id;
    if (id < 1 || id > foodCount) { cout << "Invalid number.\n"; return 0; }
    cout << "New name: "; cin >> food[id - 1];
    cout << "New price: "; cin >> price[id - 1];
    if (price[id - 1] <= 0) { cout << "Invalid price.\n"; return 0; }
    cout << "Food updated.\n";
    return 0;
}
int deleteFood()
{
    int id;
    menu();
    cout << "Food number to delete: "; cin >> id;
    if (id < 1 || id > foodCount) { cout << "Invalid number.\n"; return 0; }
    for (int i = id - 1; i < foodCount - 1; i++)
    {
        food[i] = food[i + 1];
        price[i] = price[i + 1];
    }
    foodCount--;
    cout << "Food deleted.\n";
    return 0;
}
int showCustomers()
{
    cout << "\n----- CUSTOMERS -----\n";
    if (userCount == 0) cout << "No customers yet.\n";
    for (int i = 0; i < userCount; i++)
        cout << i + 1 << ". " << users[i] << endl;
    return 0;
}
int showOrders()
{
    cout << "\n----- ORDERS -----\n";
    if (orderCount == 0) cout << "No orders yet.\n";
    for (int i = 0; i < orderCount; i++)
    {
        cout << "Customer: " << orderUser[i] << endl;
        cout << "Food: " << orderFood[i] << endl;
        cout << "Quantity: " << orderQty[i] << endl;
        cout << "Amount: Rs. " << orderPrice[i] << "\n\n";
    }
    return 0;
}

int customerPanel()
{
    int c = 0;
    while (c != 3)
    {
        cout << "\n===== CUSTOMER PANEL =====\n";
        cout << "1. Register\n2. Login\n3. Back\nChoice: ";
        cin >> c;
        if (c == 1)
        {
            if (registerUser() == 1) { orderFoodItems(); return 0; }
        }
        else if (c == 2)
        {
            if (customerLogin() == 1) { orderFoodItems(); return 0; }
        }
        else if (c != 3) cout << "Invalid choice.\n";
    }
    return 0;
}
int registerUser()
{
    string u, p;
    if (userCount >= 100) { cout << "Customer list is full.\n"; return 0; }
    cout << "Create username (one word): "; cin >> u;
    for (int i = 0; i < userCount; i++)
    {
        if (users[i] == u) { cout << "Username already exists.\n"; return 0; }
    }
    cout << "Create password: "; cin >> p;
    users[userCount] = u;
    passwords[userCount] = p;
    userCount++;
    loggedIn = u;
    cout << "Registration successful. You are logged in.\n";
    return 1;
}
int customerLogin()
{
    string u, p;
    cout << "Username: "; cin >> u;
    cout << "Password: "; cin >> p;
    for (int i = 0; i < userCount; i++)
    {
        if (users[i] == u && passwords[i] == p)
        {
            loggedIn = u;
            cout << "Login successful.\n";
            return 1;
        }
    }
    cout << "Wrong username or password.\n";
    return 0;
}

int orderFoodItems()
{
    int selectedFood[100], quantity[100], count = 0;
    int id, qty, more = 1, subtotal = 0, payment, tax, total;
    while (more == 1)
    {
        menu();
        cout << "Enter food number: "; cin >> id;
        if (id >= 1 && id <= foodCount)
        {
            cout << "Quantity: "; cin >> qty;
            if (qty > 0 && count < 100)
            {
                selectedFood[count] = id - 1;
                quantity[count] = qty;
                count++;
                cout << "Added to order.\n";
            }
            else cout << "Invalid quantity.\n";
        }
        else cout << "Invalid food number.\n";
        cout << "Add another item? (1=Yes, 2=No): ";
        cin >> more;
    }
    if (count == 0) { cout << "No items ordered.\n"; return 0; }
    cout << "\n===== BILL =====\n";
    for (int i = 0; i < count; i++)
    {
        int amount = price[selectedFood[i]] * quantity[i];
        subtotal += amount;
        cout << food[selectedFood[i]] << " x " << quantity[i]
             << " = Rs. " << amount << endl;
    }
    cout << "Subtotal: Rs. " << subtotal << endl;
    cout << "\nPayment method:\n1. Cash (15% tax)\n2. Online/Card (5% tax)\nChoice: ";
    cin >> payment;
    if (payment == 1) tax = subtotal * 15 / 100;
    else if (payment == 2) tax = subtotal * 5 / 100;
    else { cout << "Invalid payment method.\n"; return 0; }
    total = subtotal + tax;
    for (int i = 0; i < count; i++)
    {
        if (orderCount < 500)
        {
            orderUser[orderCount] = loggedIn;
            orderFood[orderCount] = food[selectedFood[i]];
            orderQty[orderCount] = quantity[i];
            orderPrice[orderCount] = price[selectedFood[i]] * quantity[i];
            orderCount++;
        }
    }
    cout << "\n===== FINAL RECEIPT =====\n";
    cout << "Customer: " << loggedIn << endl;
    cout << "Subtotal: Rs. " << subtotal << endl;
    cout << "Tax: Rs. " << tax << endl;
    cout << "Total: Rs. " << total << endl;
    if (payment == 1) cout << "Payment: Cash\n";
    else cout << "Payment: Online/Card\n";
    cout << "Thank you for choosing MU SQUARE!\n";
    return 0;
}
