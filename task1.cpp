#include<iostream>
using namespace std;
int main()
{
    int a[4000];
	int even = 0;
	int odd = 0;
	srand(time(0));
	for (int i = 0;i < 4000;i++)
	{
		a[i] = rand() % 100 - 1;
	}
	for (int i = 0;i < 4000;i++)
	{
		if (a[i] % 2 == 0)
		{
			even = even + a[i];
		}
		else
			odd = odd + a[i];
	}
	cout << "the sum of the event num : " << even << endl;
	cout << "the sum of the odd num : " << odd << endl;
	return 0;
}