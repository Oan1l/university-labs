#pragma once
const int size_s = 30; 
enum {
	choice_Quit, //вихід із програми
	choice_Print, //друк масиву маршрутів
	choice_SearchByNumber, //пошук маршруту за номером
	choice_SearchByPoint //пошук маршрутів за пунктом відправлення або призначення
};

struct ROUTE
{
	char Start[size_s]; //назва пункту відправлення маршруту
	char End[size_s]; //назва пункту призначення маршруту
	int Number; //номер маршруту
	void enter(const char*);
	void print();
};

int enterNumber(const char*);
int menu();
void enterArrayRoute(ROUTE*, int, const char*);
void printArrayRoute(ROUTE*, int, const char*);
void sortArrayRoute(ROUTE*, int);
void searchByNumber(ROUTE*, int);
void searchByPoint(ROUTE*, int);