#include <iostream>
#include <iomanip> 
#include <cstdlib>  
#include <cstring>
#include "Header.h"

using namespace std;

int enterNumber(const char* ms)
{
	cout << ms << ": ";
	char rez[size_s];
	cin.getline(rez, size_s);
	return atoi(rez);
}

void ROUTE::enter(const char* ms)
{
	cout << "\nВведіть " << ms << ":\n";
	cout << "\tпункт відправлення: "; cin.getline(Start, size_s);
	cout << "\tпункт призначення: "; cin.getline(End, size_s);
	do
	{
		Number = enterNumber("\tномер маршруту");
		if (Number <= 0)
			cout << "\nНомер маршруту має бути додатним!\n\n";
	} while (Number <= 0);
}

void ROUTE::print()
{
	cout << left << setw(8) << Number
		<< setw(size_s) << Start
		<< setw(size_s) << End << endl;
}

void enterArrayRoute(ROUTE* a, int n, const char* ms)
{
	cout << "\nВведіть " << ms << " :\n\n";
	for (int i = 0; i < n; i++)
	{
		a[i].enter("інформацію про маршрут");
	}
}

void printArrayRoute(ROUTE* a, int n, const char* ms)
{
	cout << "\n" << ms << " :\n";
	cout << left << setw(8) << "Номер"
		<< setw(size_s) << "Відправлення"
		<< setw(size_s) << "Призначення" << endl;
	for (int i = 0; i < n; i++)
	{
		a[i].print();
	}
}

void sortArrayRoute(ROUTE* a, int n)
{
	for (int i = 0; i < n - 1; i++)
	{
		for (int j = 0; j < n - 1 - i; j++)
		{
			if (a[j].Number > a[j + 1].Number)
			{
				ROUTE tmp = a[j];
				a[j] = a[j + 1];
				a[j + 1] = tmp;
			}
		}
	}
}

void searchByNumber(ROUTE* a, int n)
{
	int num = enterNumber("номер маршруту для пошуку");
	bool found = false; 
	for (int i = 0; i < n; i++)
	{
		if (a[i].Number == num)
		{
			if (!found)
			{
				cout << "\nЗнайдено маршрут:\n";
				cout << left << setw(8) << "Номер"
					<< setw(size_s) << "Відправлення"
					<< setw(size_s) << "Призначення" << endl;
				found = true;
			}
			a[i].print();
		}
	}
	if (!found)
		cout << "\nМаршруту з номером " << num << " немає!\n";
}

void searchByPoint(ROUTE* a, int n)
{
	char point[size_s];
	cout << "\nВведіть назву пункту: ";
	cin.getline(point, size_s);
	bool found = false; 
	for (int i = 0; i < n; i++)
	{
		//порівнюємо введену назву з пунктом відправлення і призначення
		if (strcmp(a[i].Start, point) == 0 || strcmp(a[i].End, point) == 0)
		{
			if (!found)
			{
				cout << "\nЗнайдені маршрути:\n";
				cout << left << setw(8) << "Номер"
					<< setw(size_s) << "Відправлення"
					<< setw(size_s) << "Призначення" << endl;
				found = true;
			}
			a[i].print();
		}
	}
	if (!found)
		cout << "\nМаршрутів, що починаються або закінчуються в пункті \""
		<< point << "\", немає!\n";
}

int menu()
{
	int choice;
	cout << "\n\t_МЕНЮ_\n"
		<< choice_Quit << " - ВИХІД\n"
		<< choice_Print << " - надрукувати масив\n"
		<< choice_SearchByNumber << " - знайти маршрут за номером\n"
		<< choice_SearchByPoint << " - знайти маршрути за пунктом відправлення/призначення\n";
	choice = enterNumber("Ваш вибір");
	return choice;
}
