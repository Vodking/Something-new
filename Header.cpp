#include "Header.hpp"

void Registration(std::string& login, std::string& password)
{
	do
	{
		std::cout << "Регистрация \nВведите логин:";
		std::getline(std::cin, login, '\n');
		if (login.size() < 16 && login.size() > 2)
		{
			break;
		}
		else
		{
			std::cout << "\nЛогин слишком длинный или короткий!\n";
		}
	} while (true);

	do
	{
		std::cout << "Регистрация \nВведите пароль:";
		std::getline(std::cin, password, '\n');
		if (password.size() < 16 && password.size() > 2)
		{
			break;
		}
		else
		{
			std::cout << "\nПароль слишком длинный или короткий!\n";
		}
	} while (true);
	system("cls");
	std::cout << "\nРегистрация прошла успешно!";
}

void Login(std::string& login, std::string& password)
{
	std::string inputPass, inputLogin;
	bool succsess = false;
	do
	{
		do
		{
			std::cout << "Вход \nВведите логин:";
			std::getline(std::cin, inputLogin, '\n');
			if (login.size() < 16 && login.size() > 2)
			{
				break;
			}
			else
			{
				std::cout << "\nЛогин слишком длинный или короткий!\n";
			}
		} while (true);

		do
		{
			std::cout << "Вход \nВведите пароль:";
			std::getline(std::cin, inputPass, '\n');
			if (password.size() < 16 && password.size() > 2 && inputPass == password && inputLogin == login)
			{
				succsess = true;
				break;
			}
			else
			{
				std::cout << "\nПароль неверный!\n";
				break;
			}
		} while (true);
	} while (!succsess);
	
	std::cout << "\nДобро пожаловать " << login << '!';
}
