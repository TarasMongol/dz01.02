﻿#include <iostream>
#include <thread>
#include <windows.h>
#include <mutex>
using namespace std;

mutex m;

int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };

void Sum1()
{
	int sum = 0;
	for (int i = 0; i < 5; i++)
	{
		m.lock();
		cout << "Sum1: " << arr[i] << endl;
		m.unlock();
	}
}

void Sum2()
{
	int sum = 0;
	for (int i = 5; i < 10; i++)
	{
		m.lock();
		cout << "Sum2: " << arr[i] << endl;
		m.unlock();
	}
}

int main()
{
	setlocale(0, "rus");

	thread t3(Sum1);
	thread t4(Sum2);

	t3.join();
	t4.join();

	return 0;
}