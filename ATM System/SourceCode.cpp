#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <iomanip>

using namespace std;

struct sClient
{
	string AccountNumber;
	string PinCode;
	string Name;
	string Phone;
	double AccountBalance = 0;
	bool MarkForDelete = false;
};

// Declaration Functons
void Login();
void ShowATM_MainMenue();
void ShowQuickWithdrawScreen();
void ShowNormalWithDrawScreen();
void ShowDepositScreen();

const string ClientsRecord = "Clients.txt";
sClient CurrentClient;

enum eMainMenue {eQuickWithdraw = 1, eNormalWithdraw = 2, eDeposit = 3, eCheckBalance = 4, eLogout = 5};

void ResetScreen()
{
	system("cls");
}

void HeaderScreen(string Header)
{
	cout << "\n======================================================================\n";
	cout << "\t" << Header << "\t\t" << "UserName: " << CurrentClient.Name;
	cout << "\n======================================================================\n";
}

string ReadString(string Message)
{
	string S;
	cout << Message;
	cin >> S;
	return S;
}

vector<string> SplitString(string S1, string Delim)
{
	vector<string> vString;
	short pos = 0;
	string sWord;

	while ((pos = S1.find(Delim)) != std::string::npos)
	{
		sWord = S1.substr(0, pos);
		if (sWord != "")
		{
			vString.push_back(sWord);
		}
		S1.erase(0, pos + Delim.length());
	}

	if (S1 != "")
	{
		vString.push_back(S1);
	}

	return vString;
}

sClient ConvertClientLineToRecord(string Line, string Seperator = "*##*")
{
	sClient Client;
	vector<string> vClientData;

	vClientData = SplitString(Line, Seperator);
	Client.AccountNumber = vClientData[0];
	Client.PinCode = vClientData[1];
	Client.Name = vClientData[2];
	Client.Phone = vClientData[3];
	Client.AccountBalance = stod(vClientData[4]);

	return Client;
}

vector <sClient> LoadClientDataFromFile(string FileName)
{
	vector <sClient> vClients;
	fstream MyFile;

	MyFile.open(FileName, ios::in);
	if (MyFile.is_open())
	{
		string Line;
		sClient User;
		while (getline(MyFile, Line))
		{
			User = ConvertClientLineToRecord(Line);
			vClients.push_back(User);
		}
		MyFile.close();
	}

	return vClients;


}

bool FindClientByAccountNumberandPinCode(string AccountNumber, string PinCode)
{
	
	vector <sClient> vClients = LoadClientDataFromFile(ClientsRecord);

	for (sClient& C : vClients)
	{
		if (C.AccountNumber == AccountNumber && C.PinCode == PinCode)
		{
			CurrentClient = C;
			return true;
		}
	}

	return false;
}

bool LoadClientInfo(string AccountNumber, string PinCode)
{
	if (FindClientByAccountNumberandPinCode(AccountNumber, PinCode))
		return true;
	else
		return false;
}

void GoBackToMainMenue()
{
	cout << "\n\nPress any key to go back to Main Menue...";
	system("pause>0");
	ShowATM_MainMenue();
}

string ConvertRecordToLine(sClient Client, string Seperator = "*##*")
{
	string stClientRecord = "";
	stClientRecord += Client.AccountNumber + Seperator;
	stClientRecord += Client.PinCode + Seperator;
	stClientRecord += Client.Name + Seperator;
	stClientRecord += Client.Phone + Seperator;
	stClientRecord += to_string(Client.AccountBalance);
	return stClientRecord;
}

vector <sClient> SaveCleintsDataToFile(string FileName, vector <sClient> vClients)
{
	fstream MyFile;
	MyFile.open(FileName, ios::out);
	string DataLine;

	if (MyFile.is_open())
	{
		for (sClient C : vClients)
		{
			if (C.MarkForDelete == false)
			{
				DataLine = ConvertRecordToLine(C);
				MyFile << DataLine << endl;
			}
		}
		MyFile.close();
	}

	return vClients;
}

bool DepositBalanceToClientByAccountNumber(string AccountNumber, double Amount, vector <sClient>& vClients)
{
	char Answer = 'n';
	cout << "\n\nAre you sure you want perfrom this transaction? y / n ? ";
	cin >> Answer;

	if (Answer == 'y' || Answer == 'Y')
	{
		for (sClient& C : vClients)
		{
			if (C.AccountNumber == AccountNumber)
			{
				C.AccountBalance += Amount;
				SaveCleintsDataToFile(ClientsRecord, vClients);
				cout << "\n\nDone Successfully. New balance is: "
					<< C.AccountBalance;
				return true;
			}
		}
		return false;
	}
	else
	{
		return false;
	}
}

short getQuickWithDrawAmount(short QuickWithDrawOption)
{
	switch (QuickWithDrawOption)
	{
	case 1:
		return 20;
	case 2:
		return 50;
	case 3:
		return 100;
	case 4:
		return 200;
	case 5:
		return 400;
	case 6:
		return 600;
	case 7:
		return 800;
	case 8:
		return 1000;
	default:
		return 0;
	}
}

vector <sClient> LoadCleintsDataFromFile(string FileName)
{
	vector <sClient> vClients;
	fstream MyFile;
	MyFile.open(FileName, ios::in);//read Mode
	if (MyFile.is_open())
	{
		string Line;
		sClient Client;
		while (getline(MyFile, Line))
		{
			Client = ConvertClientLineToRecord(Line);
			vClients.push_back(Client);
		}
		MyFile.close();
	}
	return vClients;
}

void PerfromQuickWithdrawOption(short QuickWithDrawOption)
{
	if (QuickWithDrawOption == 9)
		return;

	short WithDrawBalance = getQuickWithDrawAmount(QuickWithDrawOption);

	if (WithDrawBalance > CurrentClient.AccountBalance)
	{
		cout << "\nThe amount exceeds your balance, make another choice.\n";
		cout << "Press Anykey to continue...";
		system("pause>0");
		ShowQuickWithdrawScreen();
		return;
	}

	vector <sClient> vClients = LoadCleintsDataFromFile(ClientsRecord);
	DepositBalanceToClientByAccountNumber(CurrentClient.AccountNumber, WithDrawBalance * -1, vClients) ? CurrentClient.AccountBalance -= WithDrawBalance : printf("\nThe transaction has been canceled!");
}

short ReadQuickWithdrawOption()
{
	short Choice = 0;
	while (Choice < 1 || Choice>9)
	{
		cout << "\nChoose what to do from [1] to [9] ? ";
		cin >> Choice;
	}
	return Choice;
}

void ShowQuickWithdrawScreen()
{
	ResetScreen();
	HeaderScreen("Qucik Withdraw");
	cout << "\t[1] 20\t\t[2] 50\n";
	cout << "\t[3] 100\t\t[4] 200\n";
	cout << "\t[5] 400\t\t[6] 600\n";
	cout << "\t[7] 800\t\t[8] 1000\n";
	cout << "\t[9] Exit\n";
	cout << "===========================================\n";
	cout << "Your Balance is " << CurrentClient.AccountBalance;

	PerfromQuickWithdrawOption(ReadQuickWithdrawOption());
}

double ReadWithDrawAmont()
{
	int Amount;
	cout << "\nEnter an amount multiple of 5's ? ";
	cin >> Amount;

	while (Amount % 5 != 0)
	{
		cout << "\nEnter an amount multiple of 5's ? ";
		cin >> Amount;
	}

	return Amount;
}

void PerfromNormalWithdrawOption()
{
	int WithDrawBalance = ReadWithDrawAmont();

	if (WithDrawBalance > CurrentClient.AccountBalance)
	{
		cout << "\nThe amount exceeds your balance, make another choice.\n";
		cout << "Press Anykey to continue...";
		system("pause>0");
		ShowNormalWithDrawScreen();
		return;
	}

	vector <sClient> vClients = LoadCleintsDataFromFile(ClientsRecord);
	DepositBalanceToClientByAccountNumber(CurrentClient.AccountNumber, WithDrawBalance * -1, vClients) ? CurrentClient.AccountBalance -= WithDrawBalance : printf("\nThe transaction has been canceled!");
}

void ShowNormalWithDrawScreen()
{
	ResetScreen();
	HeaderScreen("Normal Withdraw Screen");
	PerfromNormalWithdrawOption();
}

double ReadDepositAmount()
{
	double Amount;
	cout << "\nEnter a positive Deposit Amount? ";
	cin >> Amount;

	while (Amount <= 0)
	{
		cout << "\nEnter a positive Deposit Amount? ";
		cin >> Amount;
	}

	return Amount;
}

void PerfromDepositOption()
{
	double DepositAmount = ReadDepositAmount();
	vector <sClient> vClients = LoadCleintsDataFromFile(ClientsRecord);
	DepositBalanceToClientByAccountNumber(CurrentClient.AccountNumber, DepositAmount, vClients) ? CurrentClient.AccountBalance += DepositAmount : printf("\nThe transaction has been canceled!");
}

void ShowDepositScreen()
{
	ResetScreen();
	HeaderScreen("Deposit Screen");
	PerfromDepositOption();
}

void ShowCheckBalanceScreen()
{
	ResetScreen();
	HeaderScreen("Check Balance Screen");
	cout << "Your Balance is " << CurrentClient.AccountBalance << "\n";
}

void ClearCurrentClientData()
{
	CurrentClient.Name = "";
	CurrentClient.AccountNumber = "";
	CurrentClient.PinCode = "";
	CurrentClient.Phone = "";
	CurrentClient.AccountBalance = 0;
	CurrentClient.MarkForDelete = false;
}

void PerfromMainMenueOption(eMainMenue MainMenueOption)
{
	switch (MainMenueOption)
	{
	case eMainMenue::eQuickWithdraw:
		ResetScreen();
		ShowQuickWithdrawScreen();
		GoBackToMainMenue();
		break;
	case eMainMenue::eNormalWithdraw:
		ResetScreen();
		ShowNormalWithDrawScreen();
		GoBackToMainMenue();
		break;
	case eMainMenue::eDeposit:
		ResetScreen();
		ShowDepositScreen();
		GoBackToMainMenue();
		break;
	case eMainMenue::eCheckBalance:
		ResetScreen();
		ShowCheckBalanceScreen();
		GoBackToMainMenue();
		break;
	case eMainMenue::eLogout:
		ResetScreen();
		ClearCurrentClientData();
		Login();
		break;
	default:
		exit(0);
	}
}

short ReadNumber(string Message)
{
	short Num;
	cout << Message;
	cin >> Num;
	return Num;
}

void ShowATM_MainMenue()
{
	ResetScreen();
	HeaderScreen("ATM MainMenue Screen");

	cout << "\t\t[1] Quick Withdraw.\n";
	cout << "\t\t[2] Normal Withdraw.\n";
	cout << "\t\t[3] Deposit.\n";
	cout << "\t\t[4] Check Balance.\n";
	cout << "\t\t[5] Logout.\n";

	PerfromMainMenueOption((eMainMenue)ReadNumber("Choose what do you want to do? [1 to 5]? "));

}

void Login()
{
	bool LoadFaild = false;
	string AccountNumber, PinCode;
	do 
	{
		ResetScreen();
		HeaderScreen("LoginScreen");

		if (LoadFaild)
		{
			cout << "Invalid AccountNumber/PinCode!\n";
		}

		AccountNumber = ReadString("Enter AccountNumber? ");
		PinCode = ReadString("Enter PinCode? ");

		LoadFaild = !LoadClientInfo(AccountNumber, PinCode);

	} while (LoadFaild);

	ShowATM_MainMenue();
}

int main()
{
	Login();

	system("pause>0");
	return 0;
}