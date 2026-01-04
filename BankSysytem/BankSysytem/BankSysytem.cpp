
#include <iostream>
#include <string>
using namespace std;

class BankAccount {

private:

	// private değişkenler sadece bu classın içerisindekiler erişebilir.
	string accNo;
	string ownerName;
	string ownerSurname;
	double balance;
	int ownerPassword; // 6 Haneli bir şifre

	// switch case için.
	short choose;

public:


	// Constructor
	BankAccount(string a, string b, string c, double d, int e) {
		accNo = a;
		ownerName = b;
		ownerSurname = c;
		balance = d;
		ownerPassword = e;
	}

	// default Constructor
	BankAccount() {
		accNo = "00000";
		ownerName = "Unknown";
		ownerSurname = "Unknown";
		balance = 0000000;
		ownerPassword = 000000;

	}


	// setter ve getter işlemlerinin olduğu kısım

	void setAccNo(string a) {
		accNo = a;
	}

	string getAccNo() {
		return accNo;
	}


	void setOwnerName(string b) {
		ownerName = b;
	}

	string getOwnerName() {
		return ownerName;
	}

	void setOwnerSurname(string c) {
		accNo = c;
	}

	string getOwnerSurname() {
		return accNo;
	}

	void setBalance(double d) {
		balance = d;
	}
	double getBalance() {
		return balance;
	}

	void setOwnerPassword(int e) {
		ownerPassword = e;
	}

	int getOwnerPassword() {
		return ownerPassword;
	}


	// Uygulamanın başlangıç alanı
	void startUp() {

		cout << "Welcome the bank system.\n";
		cout << "1. Sign Up\n";
		cout << "2. Log In\n";
		cin >> choose;
		switch (choose) {
		case 1: accSignUp();
			break;
		case 2: accLogIn();
			break;
		default: cout << "Pls enter a correct value.";
			startUp();
			break;
		}

	}

	// kayıt olma aşaması
	void accSignUp() {

		cout << "Enter a First Name : ";
		cin >> ownerName;
		cout << "Enter a Surname : ";
		cin >> ownerSurname;
		cout << "Enter a password : ";
		cin >> ownerPassword;
		int ownerNameLength = ownerName.length();
		int ownerSurnameLength = ownerSurname.length();
		string generatedOwnerPassword = to_string(ownerPassword);
		int ownerPasswordLength = generatedOwnerPassword.length();

		if (ownerNameLength >= 3 && ownerSurnameLength >= 3 && ownerPasswordLength == 6) {
			setOwnerName(ownerName);
			setOwnerSurname(ownerSurname);
			setOwnerPassword(ownerPassword);
			accLogIn();
		}
		else {
			cout << "Pls Enter a Correct Value.\n";
			accSignUp();
		}


	}

	//
	void accLogIn() {
		string name;
		string surname;
		int password;
		cout << "\n----- Log In System -----\n" << endl;
		cout << "Enter a Name : ";
		cin >> name;
		cout << "Enter a Surname : ";
		cin >> surname;
		cout << "Enter a Password(6) : ";
		cin >> password;
		string ownerName = getOwnerName();
		string ownerSurname = getOwnerSurname();
		int ownerPassword = getOwnerPassword();
		if (name == ownerName && password == ownerPassword) {
			cout << "You have successfully logged into your account." << endl;
			chooseProcess();
		}
		else {
			cout << "Login failed.";
			accLogIn();
		}

	}

	void depositMoney() { // Para Yatırma
		double depositMoneyAmount;
		cout << "\nHow much money do you want to deposit?" << endl;
		cout << " -> ";
		cin >> depositMoneyAmount;
		double lastBalance = getBalance() + depositMoneyAmount;

		cout << "\nNew Balance is : " << lastBalance << endl;
		chooseProcess();
	}

	void withdrawMoney() { // Para Çekme
		double witdrawMoneyAmount;
		cout << "\nHow much money do you want to withdraw?" << endl;
		cout << " -> ";
		cin >> witdrawMoneyAmount;
		double lastBalance = getBalance() - witdrawMoneyAmount;

		cout << "\nNew Balance is : " << lastBalance << endl;
		chooseProcess();
	}
	void showBalance() { // Bakiyeni Göster
		cout << "\nBalance is : " << getBalance() << endl;
		chooseProcess();
	}

	void chooseProcess() {
		cout << "\nChoose a Process" << endl;
		cout << "1. Deposit Money" << endl;
		cout << "2. Withdaw Money" << endl;
		cout << "3. Show Balance" << endl;
		cout << "0. Exit" << endl;
		cin >> choose;
		switch (choose) {
		case 1: depositMoney();
			break;
		case 2: withdrawMoney();
			break;
		case 3: showBalance();
			break;
		case 0: cout << "Shutdown... ";  exit(0);
			break;
		default: cout << "Please Enter a Correct Value.";
			break;
		}
	}
};


int main()
{

	BankAccount bankAccount; // Class sınıfı
	double tempBalance = 52500.0; // Hesap Bakiyesi 
	bankAccount.setBalance(tempBalance); // Hesap Bakiyesini Set Etmek için.
	bankAccount.startUp(); // Başlangıcı Çalıştırmak için.

}
