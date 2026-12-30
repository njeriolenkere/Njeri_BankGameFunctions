#include <iostream>
#include <string> 
#include <cstdlib>
#include <ctime>
//DDI (declare, define, initialise)
int fistRock(int randomNum, int& wins,int& loses );
int twofingersScissors(int randomNum, int& wins,int& loses);
int flathandPaper(int randomNum, int& wins,int& loses);
int invalidChoice();
bool playAgain();
int userInput;

//****** Rock, Paper, Scissors Game ********
int main() {
//What does the user want ->play, (comp vs person)
//what we need -> two players, rock beats scissors, scissors beats paper, paper beats rock, matching sign, play again, wins and losses 
   int wins = 0;
   int loses =0;

do //add loop to play again
{
std::cout << "enter 1 for rock, 2 for scissors, 3 for paper: ";
std::cin >> userInput;
    srand(time(0));
 int randomNum = rand() % 3 + 1;

switch (userInput)
{
case 1:
        fistRock(randomNum, wins, loses);       
    break;
case 2:
        twofingersScissors(randomNum, wins, loses);
    break;
case 3:
        flathandPaper(randomNum, wins, loses);       
    break;
default: invalidChoice();
    break;
}
//Scoreboard--show updated scorebaord after each round
std::cout << "\n wins: " << wins << " | loses: " << loses << '\n'; 
} while (playAgain());
//show final score
std::cout << "\n Score -<<< wins: " << wins << " | loses: " << loses << '\n'; 
std::cout << "Thanks for playing";

return 0;
} 
//functions
int fistRock(int randomNum, int& wins,int& loses){
        if (randomNum == 1)
    {
        std::cout <<  "Its a draw ";
    }else if (randomNum ==3)
    { 
       std::cout << " you loose " << '\n';
         std::cout <<  " paper beats rock " << '\n';
         loses++;
    }else {std::cout << "You win " << '\n';
      std::cout <<  " rock beats scissors";
    wins++;}
      return 0;
};
int twofingersScissors(int randomNum, int& wins,int& loses){
        if (randomNum == 2)
    {
         std::cout <<  "Its a draw ";
    }else if (randomNum == 1)
    {
       std::cout << "you loose " << '\n';
       std::cout << "rock beats scissors ";
       loses++;
    }else {std::cout << "You win " << '\n';
   std::cout <<  "scissors beats paper";
    wins++;}
   return 0;
    
};
int flathandPaper(int randomNum, int& wins,int& loses){
        if (randomNum == 3)
    {
        std::cout <<  "Its a draw ";
    }else if (randomNum == 2)
    {
       std::cout << "you loose " << '\n';
        std::cout << " scissors beat paper " ;
        loses++;
    }else {std::cout << "You win" << '\n';
     std::cout << " paper beats rock";
    wins++;}

     return 0;
};
int invalidChoice(){
    std::cout << "Invalid choice! Pick 1, 2, or 3.";
    return 0;
}
bool playAgain(){
    char choice;
    std::cout << "want to play again?  y or n ";
    std::cin >> choice;
    if (choice == 'y' || choice == 'Y')
    {
        return true;
    } else { return false; }
    
    //return (choice == 'y' || choice == 'Y');
};
