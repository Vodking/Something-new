#include "Header.hpp"




int main()
{
	
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	srand(time(NULL));
	/*int row = 3, col = 4, side = 2;

	int* ptr = &row;

	int** arr = new int* [row];

	for (int i = 0; i < row; i++)
	{
		arr[i] = new int[col];
	}

	arr[0][2] = 123;

	for (int i = 0; i < row; i++)
	{
		delete[]arr[i];
	}
	delete[]arr;

	int*** arr2 = new int** [side];
	for (int i = 0; i < side; i++)
	{
		arr2[i] = new int* [row];
		for (int j = 0; j < row; j++)
		{
			arr2[i][j] = new int[col];
		}
	}

	arr2[1][2][0] = 100;

	for (int i = 0; i < side; i++)
	{
		for (int j = 0; j < row; j++)
		{
			delete[]arr2[i][j];
		}
		delete[]arr2[i];
	}
	delete[]arr2;
	return 0;*/
	/*std::string name;
	std::getline(std::cin, name, '\n');
	std::cout << name;
	std::cin.ignore((std::numeric_limits<std::streamsize>::max)());*/
	
	std::string login, password;
	
	Registration(login, password);
	Login(login, password);
}

