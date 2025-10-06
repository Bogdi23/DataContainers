#include<iostream>
using namespace std;

void elevator(int floor);
int factorial(int n);

//#define ELEVATOR

void main()
{
	setlocale(LC_ALL, "");
	int n;

#ifdef ELEVATOR
	cout << "Введите номер этажа: "; cin >> n;
	elevator(n);
	//cout << "Recusion";
	//main();  
#endif
	cout << "Введите число: "; cin >> n;
	factorial(5);
}
void elevator(int floor)
{
	if (floor == 0)
	{
		cout << "Вы в подвале" << endl;
		return;
	}
	cout << "Вы на " << floor << " этаже" << endl;
	elevator(floor - 1);
	cout << "Вы на " << floor << " этаже" << endl;
}
int factorial(int n)
{
	if (n <= 1) return 1;
	return n * factorial(n - 1);
}