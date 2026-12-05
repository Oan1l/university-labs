#include <iostream>
#include <iomanip> 
#include <cstdlib>  
#include <cstring>
#include "Header.h"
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
	cout << "\n������ " << ms << ":\n";
	cout << "\t����� �����������: "; cin.getline(Start, size_s);
	cout << "\t����� �����������: "; cin.getline(End, size_s);
	do
	{
		Number = enterNumber("\t����� ��������");
		if (Number <= 0)
			cout << "\n����� �������� �� ���� ��������!\n\n";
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
	cout << "\n������ " << ms << " :\n\n";
	for (int i = 0; i < n; i++)
	{
		a[i].enter("���������� ��� �������");
	}
}

void printArrayRoute(ROUTE* a, int n, const char* ms)
{
	cout << "\n" << ms << " :\n";
	cout << left << setw(8) << "�����"
		<< setw(size_s) << "³����������"
		<< setw(size_s) << "�����������" << endl;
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
	int num = enterNumber("����� �������� ��� ������");
	bool found = false; 
	for (int i = 0; i < n; i++)
	{
		if (a[i].Number == num)
		{
			if (!found)
			{
				cout << "\n�������� �������:\n";
				cout << left << setw(8) << "�����"
					<< setw(size_s) << "³����������"
					<< setw(size_s) << "�����������" << endl;
				found = true;
			}
			a[i].print();
		}
	}
	if (!found)
		cout << "\n�������� � ������� " << num << " ����!\n";
}

void searchByPoint(ROUTE* a, int n)
{
	char point[size_s];
	cout << "\n������ ����� ������: ";
	cin.getline(point, size_s);
	bool found = false; 
	for (int i = 0; i < n; i++)
	{
		//��������� ������� ����� � ������� ����������� � �����������
		if (strcmp(a[i].Start, point) == 0 || strcmp(a[i].End, point) == 0)
		{
			if (!found)
			{
				cout << "\n�������� ��������:\n";
				cout << left << setw(8) << "�����"
					<< setw(size_s) << "³����������"
					<< setw(size_s) << "�����������" << endl;
				found = true;
			}
			a[i].print();
		}
	}
	if (!found)
		cout << "\n��������, �� ����������� ��� ����������� � ����� \""
		<< point << "\", ����!\n";
}

int menu()
{
	int choice;
	cout << "\n\t_����_\n"
		<< choice_Quit << " - ��ղ�\n"
		<< choice_Print << " - ����������� �����\n"
		<< choice_SearchByNumber << " - ������ ������� �� �������\n"
		<< choice_SearchByPoint << " - ������ �������� �� ������� �����������/�����������\n";
	choice = enterNumber("��� ����");
	return choice;
}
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
	cout << "\nÂâåä³òü " << ms << ":\n";
	cout << "\tïóíêò â³äïðàâëåííÿ: "; cin.getline(Start, size_s);
	cout << "\tïóíêò ïðèçíà÷åííÿ: "; cin.getline(End, size_s);
	do
	{
		Number = enterNumber("\tíîìåð ìàðøðóòó");
		if (Number <= 0)
			cout << "\nÍîìåð ìàðøðóòó ìàº áóòè äîäàòíèì!\n\n";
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
	cout << "\nÂâåä³òü " << ms << " :\n\n";
	for (int i = 0; i < n; i++)
	{
		a[i].enter("³íôîðìàö³þ ïðî ìàðøðóò");
	}
}

void printArrayRoute(ROUTE* a, int n, const char* ms)
{
	cout << "\n" << ms << " :\n";
	cout << left << setw(8) << "Íîìåð"
		<< setw(size_s) << "Â³äïðàâëåííÿ"
		<< setw(size_s) << "Ïðèçíà÷åííÿ" << endl;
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
	int num = enterNumber("íîìåð ìàðøðóòó äëÿ ïîøóêó");
	bool found = false; 
	for (int i = 0; i < n; i++)
	{
		if (a[i].Number == num)
		{
			if (!found)
			{
				cout << "\nÇíàéäåíî ìàðøðóò:\n";
				cout << left << setw(8) << "Íîìåð"
					<< setw(size_s) << "Â³äïðàâëåííÿ"
					<< setw(size_s) << "Ïðèçíà÷åííÿ" << endl;
				found = true;
			}
			a[i].print();
		}
	}
	if (!found)
		cout << "\nÌàðøðóòó ç íîìåðîì " << num << " íåìàº!\n";
}

void searchByPoint(ROUTE* a, int n)
{
	char point[size_s];
	cout << "\nÂâåä³òü íàçâó ïóíêòó: ";
	cin.getline(point, size_s);
	bool found = false; 
	for (int i = 0; i < n; i++)
	{
		//ïîð³âíþºìî ââåäåíó íàçâó ç ïóíêòîì â³äïðàâëåííÿ ³ ïðèçíà÷åííÿ
		if (strcmp(a[i].Start, point) == 0 || strcmp(a[i].End, point) == 0)
		{
			if (!found)
			{
				cout << "\nÇíàéäåí³ ìàðøðóòè:\n";
				cout << left << setw(8) << "Íîìåð"
					<< setw(size_s) << "Â³äïðàâëåííÿ"
					<< setw(size_s) << "Ïðèçíà÷åííÿ" << endl;
				found = true;
			}
			a[i].print();
		}
	}
	if (!found)
		cout << "\nÌàðøðóò³â, ùî ïî÷èíàþòüñÿ àáî çàê³í÷óþòüñÿ â ïóíêò³ \""
		<< point << "\", íåìàº!\n";
}

int menu()
{
	int choice;
	cout << "\n\t_ÌÅÍÞ_\n"
		<< choice_Quit << " - ÂÈÕ²Ä\n"
		<< choice_Print << " - íàäðóêóâàòè ìàñèâ\n"
		<< choice_SearchByNumber << " - çíàéòè ìàðøðóò çà íîìåðîì\n"
		<< choice_SearchByPoint << " - çíàéòè ìàðøðóòè çà ïóíêòîì â³äïðàâëåííÿ/ïðèçíà÷åííÿ\n";
	choice = enterNumber("Âàø âèá³ð");
	return choice;
}
