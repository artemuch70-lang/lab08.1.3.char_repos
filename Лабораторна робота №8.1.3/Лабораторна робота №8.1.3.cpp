// Лабораторна робота №8.1.3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;
int Count(char* s) // s = вказівник на початок рядка
{
	int k = 0,
		pos = 0; // pos = позиція початку пошуку
	char* t;
	while (t = strchr(s + pos, 'Q'))
	{
		pos = t - s + 1;
		if (s[pos] == 'S')
			k++;
	}
	pos = 0;
	while (t = strchr(s + pos, 'S')) 
	{
		pos = t - s + 1; 
		if (s[pos] == 'Q')
			k++;
	}
	return k;
}
char* Change(char* s) // s = вказівник на початок рядка
{
	char* t = new char[strlen(s)];
	char* p;
	int pos1 = 0, // pos1 = позиція початку пошуку
		pos2 = 0;
	*t = 0;
	while (p = strpbrk(s + pos1, "QS"))
	{
		if (s[p - s] == 'Q') {
			if (s[p - s + 1] == 'S')
			{
				pos2 = p - s + 2;
				strncat(t, s + pos1, pos2 - pos1 - 2);
				strcat(t, "***");
				pos1 = pos2;
			}
			else
			{
				pos2 = p - s + 1;
				strncat(t, s + pos1, pos2 - pos1);
				pos1 = pos2;
			}
		}
		else 
			if (s[p - s] == 'S') {
			if (s[p - s + 1] == 'Q')
			{
				pos2 = p - s + 2; 
				strncat(t, s + pos1, pos2 - pos1 - 2);
				strcat(t, "***");
				pos1 = pos2;
			}
			else
			{
				pos2 = p - s + 1; 
				strncat(t, s + pos1, pos2 - pos1);
				pos1 = pos2;
			}
		}
	}
	strcat(t, s + pos1);
	strcpy(s, t);
	return t;
}
int main()
{
	char str[101];
	cout << "Enter string:" << endl;
	cin.getline(str, 100);
	cout << "String contained " << Count(str) << " groups of 'QS' or 'SQ'" << endl;
	char* dest = new char[151];
	dest = Change(str);
	cout << "Modified string (param) : " << str << endl;
	cout << "Modified string (result): " << dest << endl;
	return 0;
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
