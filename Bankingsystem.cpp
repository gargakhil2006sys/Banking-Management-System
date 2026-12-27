#include <iostream>
#include <string>
#include <random>
using namespace std;

class Bank{
    static long long Account_num;
    public:
    string generateAccountNumber(){
        return to_string(Account_num++);
    }
};

long long Bank :: Account_num = 100000000001;

class BankAccount{
    string Account_Number;
    long long Balance;
    string Opening_date;
    string Account_status;
    public:
    void setbalance(long long b){
        Balance = b;
    }
    void setAccountNumber(string s){
        Account_Number = s;
    }
    string getAccountNumber(){
        return Account_Number;

    }
    // void accstatus(){
    //     if(){
    //         Account_status = "Active";
    //     }else{
    //         Account_status = "Pending...";
    //     }
    // }
};

class Customer{
    string Name;
    string Address;
    string Phone_Number;
    string Aadhaar_No;
    string Email_address;
    string DOB;
    int Customer_id;
    string PAN_No;
    public:
    void setdetails(){
        cout << "Enter your Name: ";
        getline(cin,Name);
        cout << "Enter Address: ";
        getline(cin,Address);
        cout << "Enter Phone_Number: ";
        getline(cin,Phone_Number);
        cout << "Enter Aadhaar_No: ";
        getline(cin,Aadhaar_No);
        cout << "Enter Email_address: ";
        getline(cin,Email_address);
        cout << "Enter Date of Birth: ";
        getline(cin,DOB);
        cout << "Enter PAN_No: ";
        getline(cin,PAN_No);
    }
    void displaydetails(){
        cout<< "Name:" << Name << endl;
        cout<< "Address:" << Address << endl;
        cout<< "Phone_Number:" << Phone_Number << endl;
        cout<< "Aadhaar_No:" << Aadhaar_No << endl;
        cout<< "Email_address:" << Email_address << endl;
        cout<< "D.O.B: " << DOB << endl;
        cout<< "PAN_No:" << PAN_No << endl;
    }
};
int main(){
    Customer c;
    cout << "========== CUSTOMER REGISTRATION ==========" << endl;
    cout << "Enter customer details" << endl;
    // c.setdetails();
    // cout << "============ CUSTOMER DETAILS =============" << endl;
    // c.displaydetails();
    // cout << "Customer registerd successfully!";
    BankAccount a;
    Bank b;
    string s = b.generateAccountNumber();
    a.setAccountNumber(s);
    cout << a.getAccountNumber();

    

}
