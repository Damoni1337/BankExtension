#pragma once
#include <iostream>
#include "../../ShowOnScreen/Screen.h"
#include "../../SetFunction/SetFunctions.h"
#include "../../Const&Struct/Enums/Enums.h"
#include "../ClientFunction.h"
#include "../ClientMenu/Menu.h"

using namespace std;

namespace Damoni1337
{
	enMainMenuOption ListMenuOrder(enMainMenuOption MainMenu, string AccountNumber)
	{
		switch (MainMenu)
		{
		case enMainMenuOption::ShowClientList:
			system("cls");
			GetClientList();
			GetBackToMainMenu();
			break;
		case enMainMenuOption::AddNewClient:
			system("cls");
			AddNewClientScreen();
			SetAddNewClient();
			GetBackToMainMenu();
			break;
		case enMainMenuOption::DeleteClient:
			system("cls");
			DeleteClientScreen();
			SetDeleteClient();
			GetBackToMainMenu();
			break;
		case enMainMenuOption::UpdateClient:
			system("cls");
			UpdateClientInfoScreen();
			SetUpdateClient();
			GetBackToMainMenu();
			break;
		case enMainMenuOption::FindClient:
			system("cls");
			FindClientScreen();
			SetFindClient(AccountNumber);
			GetBackToMainMenu();
			break;
		case enMainMenuOption::Transaction:

			break;
		case enMainMenuOption::Exit:
			system("cls");
			ExitScreen();
			system("Pause > 0");
		}

		return MainMenu;
	}
}