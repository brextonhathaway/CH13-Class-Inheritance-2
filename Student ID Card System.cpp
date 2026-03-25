// Student ID Card System.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

class Person
{
    private:
        int age;
    public:
        void setAge(int age_value)
        {
            age = age_value;
        }
        int getAge()
        {
            return age;
        }
};

class Student : public Person
{
    private:
        string name;
    public:
        void setName(string name_value)
        {
            name = name_value;
        }
        void displayCard()
        {
            cout << "-----Student ID Card-----" << endl;
            cout << "Name: " << name << endl;
            cout << "Age: " << getAge() << endl;
            cout << "Status: Active Student" << endl;
        }
};

int main()
{
    Student object;
    string input_name;
    int input_age;

    cout << "Enter student name: ";
    getline(cin, input_name);

    cout << "Enter student age: ";
    cin >> input_age;

    object.setName(input_name);
    object.setAge(input_age);
    object.displayCard();

    return 0;
}
