#include <iostream>
#include <windows.h>
#include <thread>
using namespace std;

//function for first thread
void PrintNumbers()
{
	for (int i = 1; i <= 100; i++)
	{
		cout << "Number: " << i << endl;
		Sleep(700);//pause for 500 milliseconds
	}
}
//function for second thread
void PrintLetters()
{
	for (char c = 'A'; c <= 'Z'; c++)
	{
		cout << "Letter: " << c << endl;
		Sleep(700);
	}
}


int main()
{
	//create two threads
	thread t1(PrintNumbers);
	thread t2(PrintLetters);
	
	for (int i = 0; i < 10; i++)
	{
		cout << "Main Thread\n";
		Sleep(500);
	}
	//--Wait for threads to finish--
	t1.join();
	t2.join();

	cout << "Main thread finished.\n";

	//После завершения работы потоков программа выводит сообщение :
	//"Все потоки завершены." и выводит сумму чисел в заданном диапазоне(основной, главный поток).

	int start, end;
	int sum = 0;
	cout << "Enter the range (start and end): ";
	cin >> start >> end;
	for (int i = start; i <= end; i++)
	{
		sum += i;
	}
	cout << "Sum:" << sum << endl;

}
//Напишите программу, которая:
//
//Создаёт два текстовых файла :
//
//numbers.txt(с числами от 1 до 100, по одному на строке)
//letters.txt(с буквами от A до Z, по одной на строке)
//
//Создаёт два потока :
//добавляем паузы ...
//Первый поток читает numbers.txt и выводит содержимое.
//Второй поток читает letters.txt и выводит содержимое.
//
//
//После завершения работы потоков программа выводит сообщение :
//"Чтение завершено."

