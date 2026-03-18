#include <iostream>
#include <iomanip>
#include "./futureValue.cpp"
#include "./doubleMoney.cpp"
using namespace std;

void inputData(double& inv, double& apy, double& term) {
    cout << "Enter your monthly investment: ";
    cin >> inv;
    cout << "Enter APY for investment: %";
    cin >> apy;
    cout << "Enter term for investment: ";
    cin >> term;
}

void outputReport(double inv, double apy, double term) {
    cout << "------------------------------------\n";
    cout << fixed << setprecision(2);
    cout << "The future value will be $" << futureVal(inv, apy, term) << endl;
    cout << "The account balance would double every " << doubleMoneyCalc(apy) << " years after." << endl;
}