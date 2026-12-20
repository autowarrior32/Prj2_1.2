#include <iostream>
#include <string>
#include <windows.h>


typedef struct 
{
    int num_account;
    std::string name;
    int balance;
} tDataAccount;

tDataAccount DataAccount;


//¬ведите номер счЄта : 123456789
//¬ведите им€ владельца : јндрей
//¬ведите баланс : 5000
//¬ведите новый баланс : 6000
//¬аш счЄт : јндрей, 123456789, 6000


void change_accaunt_func(tDataAccount *data, int new_balance)
{
    data->balance = new_balance;
}


int main()
{
    int new_balance{};

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::cout << "¬ведите номер счЄта :";
    std::cin >> DataAccount.num_account;
    std::cout << "¬ведите им€ владельца :";
    std::cin >> DataAccount.name;
    std::cout << "¬ведите баланс :";
    std::cin >> DataAccount.balance;


    std::cout << "¬ведите новый баланс :";
    std::cin >> new_balance;

    change_accaunt_func(&DataAccount, new_balance);

    std::cout << "¬аш счЄт : " << DataAccount.name << ", " << DataAccount.num_account << ", " << DataAccount.balance;

    return(1);
}