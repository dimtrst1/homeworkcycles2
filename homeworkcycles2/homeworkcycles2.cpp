#include <iostream>
using namespace std;

// 1 
 
int main()
{
    double numbers, sum, i;
    sum = 0;

    cout << "Print your numbers: ";
    cin >> numbers;

    for (i = numbers; i < 500; i++)
    {
        sum += i;
    }
    cout << "Sum of numbers from " << numbers << " to 500 is: " << sum;
}

// 2

int main()
{
	int x, y;
	int result = 1;

	cout << "Print x ** y. Print x: ";
	cin >> x;
	cout << "Print x ** y. Print y: ";
	cin >> y;

	for (int i = 0; i < y; i++)
	{
		result *= x;
	}
	cout << x << " ** " << y << " = " << result;

}

// 3

int main()
{
	int sum = 0;
	int average;

	for (int i = 1; i <= 1000; i++)
	{
		sum += i;
	}
	average = sum / 1000;
	cout << "Average is: " << average; 
}

