#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){	

	double ini_loan, rate, pay;
	double prevBalance, interest, total, newBalance;

	//Input
	cout << "Enter initial loan: ";
	cin >> ini_loan;
	cout << "Enter interest rate per year (%): ";
	cin >> rate;
	cout << "Enter amount you can pay per year: ";
	cin >> pay;

	//Title
	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";

	//calculation
	prevBalance = ini_loan;

	//loop display
	cout << fixed << setprecision(2); 

	int i = 0;
	while(true){

		interest = prevBalance * (rate/100);
		total = prevBalance + interest;

		if(total < pay) pay = total;

		newBalance = total - pay;

		cout << setw(13) << left << i+1;
		cout << setw(13) << left << prevBalance;
		cout << setw(13) << left << interest;
		cout << setw(13) << left << total;
		cout << setw(13) << left << pay;
		cout << setw(13) << left << newBalance;
		cout << "\n";	

		prevBalance = newBalance;
		i++;

		if(newBalance == 0) break;

	}
	
	return 0;
}
