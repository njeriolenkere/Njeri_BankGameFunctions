#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
#include <algorithm>
//DDI
void  happyBithdayVerse1(std::string name);
void  happyBithdayVerse2(int age);
void  happyBithdayVerse3(std::string name);

int main() {
    std::string name = "Njeri";
    int age = 21; 
    happyBithdayVerse1(name); //    happyBithdayVerse1(name, age);
    happyBithdayVerse2(age);
    happyBithdayVerse3(name);   

return 0;  
}

void happyBithdayVerse1(std::string name){
    std::cout << "Happy Birthday to You " << '\n';
    std::cout << "Happy Birthday to You " << '\n';
    std::cout << "Happy Birthday dear " << name << '\n';
    std::cout << "Happy Birthday to You " << '\n' << '\n';
}
void happyBithdayVerse2(int age){
    std::cout << "How old are You now? " << "I AM "<< age << '\n';
    std::cout << "How old are You now ? " <<  "I AM "<< age <<'\n';
    std::cout << "How old?, How old?, How old? "<< "I AM "<< age << '\n';
    std::cout << "How old are You now ?" <<  "I AM "<< age <<'\n' << '\n';
}
//you can rename std::string name to anything eg std::string birthday gal
void happyBithdayVerse3( std::string bithdaygal){ 
    std::cout << "From good Friends and true, " << '\n';
    std::cout << "From old Friends and new, " << '\n';
    std::cout << "May good luck go with " << bithdaygal << '\n';
    std::cout << "And happiness too. " << '\n';
}

