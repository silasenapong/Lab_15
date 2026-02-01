#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void shuffle(int *, int *, int *, int *);

int main()
{
	int a = 50, b = 100, c = 500, d = 1000;

	srand(time(0));

	for (int i = 0; i < 10; i++)
	{
		shuffle(&a, &b, &c, &d);
		cout << a << " " << b << " " << c << " " << d << endl;
	}

	return 0;
}

// Do not modify the code above this line
// Write definition of shuffle() using pointer after this line.

void shuffle(int *a, int *b, int *c, int *d)
{
	int r = rand() % 10 + 1, temp;

	for (int i = 0; i < r; i++)
	{
		int random = rand() % 6 + 1;

		switch (random)
		{
		case 1:
			temp = *a;
			*a = *b;
			*b = temp;
			break;

		case 2:
			temp = *a;
			*a = *c;
			*c = temp;
			break;

		case 3:
			temp = *a;
			*a = *d;
			*d = temp;
			break;

		case 4:
			temp = *b;
			*b = *c;
			*c = temp;
			break;

		case 5:
			temp = *b;
			*b = *d;
			*d = temp;
			break;

		case 6:
			temp = *c;
			*c = *d;
			*d = temp;
			break;

		default:
			break;
		}
	}
}
