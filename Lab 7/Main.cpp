#include <iostream>
#include <Windows.h> 
#include "Header.h"

using namespace std;

int main()
{
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);

	int num, choice;
	do
	{
		num = enterNumber("Кількість маршрутів");
	} while (num <= 0);

	ROUTE* list = new ROUTE[num];

	enterArrayRoute(list, num, "маршрути");
	//записи за зростанням номера маршруту
	sortArrayRoute(list, num);
	printArrayRoute(list, num, "\nМаршрути, впорядковані за номером");

	while ((choice = menu()) != choice_Quit)
	{
		switch (choice)
		{
		case choice_Print:
			printArrayRoute(list, num, "\n\tСписок маршрутів"); break;
		case choice_SearchByNumber:
			searchByNumber(list, num); break;
		case choice_SearchByPoint:
			searchByPoint(list, num); break;
		case choice_Quit:
			break;
		default:
			cout << "\nНевірний вибір!\n"; break;
		};
	};

	delete[] list;

	cout << "\nКінець програми.\n";

	return 0;
}
