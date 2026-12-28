#include <iostream>
#include <string> 
//DDI (declare, define, initialise)
int depositMoney();
int withdrawCash();
int initialBalance();
int amountBal = 90000;
//******Njerï International Abudance Bank********
int main() {
//What does the user want ->Deposit money, withdaw money, see balance
int userInput;
std::cout << "Choose 1 to Deposit money, choose 2 to withdaw, choose 3  to see balance:  ";
std::cin >> userInput;
switch (userInput)
{
case 1:
    depositMoney();
    break;
case 2:
    withdrawCash();
    break;
case 3:
    initialBalance();
    break;
default:
std::cout << " Enter a number between 1 - 3 " ;
    break;
}
return 0;
} //functions
int depositMoney(){
    int depositMoney;
    std::cout << "Enter amount: ";
    std::cin >> depositMoney;
    std::cout << "You have deposited: " << depositMoney << " Your New balance is " << amountBal + depositMoney;
} int withdrawCash(){
    int withdrawCash;
    std::cout << "How Much: ";
    std::cin >> withdrawCash;
    if (withdrawCash <= amountBal)
    { amountBal = amountBal - withdrawCash;
    std::cout << "You have withdrawn: " << withdrawCash << " Your balance is: " << amountBal - withdrawCash;
    }else {
        std::cout << "Insuffienct funds! ";
    }       
} int initialBalance(){
   std::cout << "You balance is: " << amountBal;
}


