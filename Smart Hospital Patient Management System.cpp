// Smart Hospital Patient Management System.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

class Person
{
    private:
        int age;
        string gender;
    public:
        void setAge(int age_value)
        {
            age = age_value;
        }
        int getAge()
        {
            return age;
        }
        void setGender(string gender_value)
        {
            gender = gender_value;
        }
        string getGender()
        {
            return gender;
        }
};

class Patient : public Person
{
    private:
        string patient_name;
        string disease_name;
        string doctor_name;
        int room_number;
        int number_of_days_admitted;
        double bill_amount;
    public:
        void setDetails(string name_value, string disease_value, string doctor_value, int room_value, int daysAdmitted_value, double bill_value)
        {
            patient_name = name_value;
            disease_name = disease_value;
            doctor_name = doctor_value;
            room_number = room_value;
            number_of_days_admitted = daysAdmitted_value;
            bill_amount = bill_value;
        }
        string getAdmissionType()
        {
            if (number_of_days_admitted > 7)
            {
                return "Long Stay";
            }
            else
            {
                return "Short Stay";
            }
        }
        string getBillStatus()
        {
            if (bill_amount >= 5000)
            {
                return "High Bill Case";
            }
            else
            {
                return "Regular Bill Case";
            }
        }
        void displayRecord()
        {
            cout << "====================\nSMART HOSPITAL RECORD\n====================\n";
            cout << "Patient Name: " << patient_name << endl;
            cout << "Age: " << getAge() << endl;
            cout << "Gender: " << getGender() << endl;
            cout << "Disease: " << disease_name << endl;
            cout << "Doctor Assigned: " << doctor_name << endl;
            cout << "Room Number: " << room_number << endl;
            cout << "Days Admitted: " << number_of_days_admitted << endl;
            cout << "Bill Amount: " << bill_amount << endl;
            cout << "Admission Type: " << getAdmissionType() << endl;
            cout << "Bill Status: " << getBillStatus() << endl;
            cout << "Advice: Patient needs continuous mopnitoring" << endl;
            cout << "====================" << endl;
        }
};

int main()
{
    string input_patient_name;
    int input_age;
    string input_gender;
    string input_disease_name;
    string input_doctor_name;
    int input_room_number;
    int input_number_of_days_admitted;
    double input_bill_amount;

    Patient object;

    cout << "Enter Patient Name: ";
    getline(cin, input_patient_name);
    cout << "Enter Patient Age: ";
    cin >> input_age;
    cin.ignore();
    cout << "Enter Patient Gender: ";
    getline(cin, input_gender);
    cout << "Enter Disease: ";
    getline(cin, input_disease_name);
    cout << "Enter Doctor Name: ";
    getline(cin, input_doctor_name);
    cout << "Enter Room Number : ";
    cin >> input_room_number;
    cout << "Enter Days Admmitted: ";
    cin >> input_number_of_days_admitted;
    cout << "Enter Bill Amount: ";
    cin >> input_bill_amount;

    object.setAge(input_age);
    object.setGender(input_gender);
    object.setDetails(input_patient_name, input_disease_name, input_doctor_name,
        input_room_number, input_number_of_days_admitted, input_bill_amount);
    object.displayRecord();

    return 0;
}
