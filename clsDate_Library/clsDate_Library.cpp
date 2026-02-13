#include <iostream>
#include"clsDate.h"



int main()
{


	cout << "System Date: " << clsDate::GetSystemDateTimestring() << endl;

	cout << "Enter Date (dd/mm/yyyy): ";

	string sDate;

	cin >> sDate;

	clsDate Date(sDate);

	if (Date.IsValid())
	{
		cout << "You entered: " << Date.DateToString() << endl;
	}
	else
	{
		cout << "Invalid Date" << endl;
	}

  
}
