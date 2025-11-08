#include <iostream>
#include <string>
#include <fstream>
#include <iomanip>
#include <vector>
#include "../FstreamFunction/FstreamFunction.h"
#include "../UserInput/UserInput.h"
#include "../ClientFunction/ClientFunction.h"
#include "../ShowOnScreen/Screen.h"
#include "../SetFunction/SetFunctions.h"
#include "../TransactionFuntion/Transaction.h"
#include "../Const&Struct/Enums/Enums.h"
#include "../ClientFunction/ClientMenu/Menu.h"
#include "../ClientFunction/CLientListOrder/ListTransactionMenuOrder.h"
#include "../ClientFunction/CLientListOrder/ListMenuOrder.h"

using namespace Damoni1337;
using namespace std;



namespace Damoni1337
{

	void StartTransactionMenuProgram()
	{
		enTransactionMenuOption TransactionMenuChoice;

		do
		{
			ShowTransactionMenuOption();

			short TransactionChoice = ReadChoise(1, 4);

			TransactionMenuChoice = (enTransactionMenuOption)TransactionChoice;

			TransactionListOrder(TransactionMenuChoice);


		} while (TransactionMenuChoice != enTransactionMenuOption::eMainMenu);
	}

	void StartMainMenuProgram()
	{
		string AccountNumber;
		enMainMenuOption MenuChoice;

		do
		{
			ShowMainMenuOption();

			short choise = ReadChoise(1, 7);

			MenuChoice = (enMainMenuOption)choise;

			if (MenuChoice == 6)
			{
				StartTransactionMenuProgram();
			}
			else
			{
				ListMenuOrder(MenuChoice, AccountNumber);
			}


		} while (MenuChoice != enMainMenuOption::Exit);
	}

}

int main()
{

	StartMainMenuProgram();

	return 0;
}