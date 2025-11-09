
#include <iostream>
#include <string>
using namespace std;
int ReadNumberPostive(string message) {
    int number = 0;
	do
	{
		cout << message << endl;
		cin >> number;

	} while ( number <=0 );
	return number;

}


int ChikedNumber(int number) {
	int remander = 0;
	int number2 = 0;
	while (number >0 )
	{
		remander = number % 10;
		number = number / 10;
		number2 = number2 * 10 + remander;
		//cout << remander << endl;
	}
	return  number2;
}

bool isPlanderNumber(int number) {
	return number == ChikedNumber(number);
}

int main()
{
	if (isPlanderNumber(ReadNumberPostive("plase enter the number potive ? ")))
		cout << "yes it is a plandrom number \n";
	else
		cout << "no it is not a plandrom number \n";


	return 0;
}

