
#include <iostream>
using namespace std;

int main()
{
    float loanAmount, interestRate;
    float totalInterest, totalAmount, emi;
    int years, months;

    cout << "===== LOAN EMI CALCULATOR =====" << endl;

    cout << "Enter Loan Amount: ";
    cin >> loanAmount;

    cout << "Enter Interest Rate: ";
    cin >> interestRate;

    cout << "Enter Loan Duration (Years): ";
    cin >> years;

    months = years * 12;

    totalInterest = (loanAmount * interestRate * years) / 100;

    totalAmount = loanAmount + totalInterest;

    emi = totalAmount / months;

    cout << "\n===== LOAN DETAILS =====" << endl;

    cout << "Loan Amount: Rs. " << loanAmount << endl;

    cout << "Interest Rate: " << interestRate << "%" << endl;

    cout << "Loan Duration: " << years << " Years" << endl;

    cout << "Total Months: " << months << endl;

    cout << "Total Interest: Rs. " << totalInterest << endl;

    cout << "Total Amount: Rs. " << totalAmount << endl;

    cout << "Monthly EMI: Rs. " << emi << endl;

    cout << "\nThank you for using Loan EMI Calculator!" << endl;

    return 0;
}
