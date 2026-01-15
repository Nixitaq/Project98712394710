#include <iostream>	
#include <thread>
#include <windows.h>
using namespace std;
//Функция для первого потока
void printNumbers()
{
	for (int i = 1; i <=100; i++)
	{
		cout << "Число: " << i << endl;
		Sleep(500);//пауза в программе
	}
}
//Функция для второго потока
void printLetters()
{
	for (char c = 'A'; c <= 'Z'; c++)
	{
		cout << "Буква: " << c << endl;
		Sleep(500);
	}
}


int main()
{
	setlocale(0, "ru");
	int a = 10;

	thread t1(printNumbers);

	thread t2(printLetters);

	for (int i = 0; i < 10; i++)
	{
		cout << "Main thread\n";
		Sleep(500);
	}
	t1.join();
	t2.join();

	cout << "Все потоки завершенны!" << endl;
	int sum = 0;
	for (int i = 0; i <= 100; i++)
	{
		sum+= i;
	}
	cout << "Все в сумме" << sum << endl;
	return 0;
}