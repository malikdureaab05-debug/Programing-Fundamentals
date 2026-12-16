#include <iostream>
#include <string>
using namespace std;

const int MAX = 50;

bool login()
{
    string username, password;

    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    if (username == "student" && password == "1234")
    {
        cout << "Login Successful!\n";
        return true;
    }
    else
    {
        cout << "Wrong Username or Password!\n";
        return false;
    }
}

void addExpense(double expenses[], string categories[], int &count)
{
    int category;

    if (count < MAX)
    {
        cout << "\n1. Food\n";
        cout << "2. Transport\n";
        cout << "3. Shopping\n";
        cout << "4. Other\n";
        cout<< "5. bathing\n";
        cout << "Select Category: ";
        cin >> category;

        if (category == 1)
            categories[count] = "Food";
        else if (category == 2)
            categories[count] = "Transport";
        else if (category == 3)
            categories[count] = "Shopping";
        else if (category == 4)
            categories[count] = "Other";
        else if(category == 5)
            category[cout]= "bathing";
        {
            cout << "Invalid Category!\n";
            return;
        }

        cout << "Enter Amount: ";
        cin >> expenses[count];

        count++;

        cout << "Expense Added!\n";
    }
    else
    {
        cout << "List is Full!\n";
    }
}


void showExpenses(double expenses[], string categories[], int count)
{
    if (count == 0)
    {
        cout << "No Expenses Found!\n";
    }
    else
    {
        for (int i = 0; i < count; i++)
        {
            cout << i + 1 << ". "
                 << categories[i] << " = "
                 << expenses[i] << endl;
        }
    }
}

void showTotal(double expenses[], int count)
{
    double total = 0;

    double *ptr = expenses;

    for (int i = 0; i < count; i++)
    {
        total = total + *(ptr + i);
    }

    cout << "Total Expenses: " << total << endl;
}

// Function 5: Show Average
void showAverage(double expenses[], int count)
{
    if (count == 0)
    {
        cout << "No Expenses Found!\n";
    }
    else
    {
        double total = 0;

        for (int i = 0; i < count; i++)
        {
            total = total + expenses[i];
        }

        cout << "Average Expense: " << total / count << endl;
    }
}

// Main Function
int main()
{
    if (login() == false)
    {
        return 0;
    }

    double expenses[MAX];
    string categories[MAX];

    int count = 0;
    int choice;

    do
    {
        cout << "\n===== EXPENSE MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Expense\n";
        cout << "2. Show Expenses\n";
        cout << "3. Show Total\n";
        cout << "4. Show Average\n";
        cout << "5. Exit\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                addExpense(expenses, categories, count);
                break;

            case 2:
                showExpenses(expenses, categories, count);
                break;

            case 3:
                showTotal(expenses, count);
                break;

            case 4:
                showAverage(expenses, count);
                break;    

            case 5:
                cout << "Goodbye!\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}

