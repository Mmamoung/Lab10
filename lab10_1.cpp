#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
#include<cmath>
using namespace std;

int main(){	
	float loan, inter=1, pay, total=0, newb, prev,interest;
	cout << "Enter initial loan: ";
	cin >> loan;
	cout << "Enter interest rate per year (%): ";
	cin >> interest;
	cout << "Enter amount you can pay per year: ";
	cin >> pay;
	inter = interest*loan/100;
	total = loan;
	newb = loan;
	//use 'setw' to set width of table and 'left' to set left-alignment
	//you can change input argument of 'setw()' to see the effect
	//Try to change from 'left' to 'right' and see the effect
	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	
	//use 'fixed' and 'setprecision' to fix the number of decimal digits for displaying
	//you can change input argument of 'setprecision()' to see the effect
int i=1;
	while(newb!=0 and newb >0){
		
		cout << fixed << setprecision(2); 
		cout << setw(13) << left << i; 
		if( i == 1 ){
			if( loan < pay ){
				cout << setw(13) << left << loan;
				cout << setw(13) << left << inter;
				total = loan + inter;
				cout << setw(13) << left << total;
				pay = total;
				cout << setw(13) << left << pay;
				newb = total - pay;
				cout << setw(13) << left << newb;
				return 0;
		}else{
				cout << setw(13) << left << loan;
				cout << setw(13) << left << inter;
				total = loan + inter;
				cout << setw(13) << left << total;
				cout << setw(13) << left << pay;
				newb = total - pay;
				cout << setw(13) << left << newb;
				prev = newb;
			}
		}else{
			inter = interest*prev/100;
			total = prev + inter;
			if( total < pay ){
				cout << setw(13) << left << prev;
				cout << setw(13) << left << inter;
				cout << setw(13) << left << total;
				pay = total;
				cout << setw(13) << left << pay;
				newb = total - pay;
				cout << setw(13) << left << newb;
				return 0;
			}else{
				cout << setw(13) << left << prev;
				cout << setw(13) << left << inter;
				cout << setw(13) << left << total;
				cout << setw(13) << left << pay;
				newb = total - pay;
				cout << setw(13) << left << newb;
				prev = newb;
			}
		}
		i++;
	cout << "\n";	
	}
	return 0;
}
