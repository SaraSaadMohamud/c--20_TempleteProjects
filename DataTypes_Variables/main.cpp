#include <iostream>
#include <iomanip>

int main()
{
    /*int Number1 = 15;        //Dicemal
    int Number2 {017};      // octal
    int Number3 (0x0f) ;      //Hexadecimal
    int Number4 = 0b00001111; // binary

    char   num1 = 10;
    short  num2 = 20;
    int    num3 = 250;
    long   num4 = 1000;
    float  num5 = 3.14;
    double num6 = 123.123456789;

    unsigned short Num8 = 65535;
    signed short Num9 = 65535;

    float num7 = 13.22354;
    double num8 = 14.654789123;
    long double num9= 123456.9852146123456789;

    float num10 = 20.0;
    float num11 {};
    float num12 {};

    std::cout<<"num10 / num11 = "<<num10/num11<<std::endl;
    std::cout<<"num12 / num11 = "<<num12/num11<<std::endl;
    std::cout<<std::setprecision(20);
    std::cout<<"num7 = "<<num7<<", Size of Float = "<<sizeof(num7)<<std::endl;
    std::cout<<"num8 = "<<num8<<", Size of double = "<<sizeof(num8)<<std::endl;
    std::cout<<"num9 = "<<num9<<", Size of long double = "<<sizeof(num9)<<std::endl;

    std::cout<<"Num8 = "<<Num8<<std::endl;
    std::cout<<"Num9 = "<<Num9<<std::endl; 

    std::cout<<"Number1 : "<<Number1<<std::endl;
    std::cout<<"Number2 : "<<Number2<<std::endl;
    std::cout<<"Number3 : "<<Number3<<std::endl;
    std::cout<<"Number4 : "<<Number4<<std::endl;

    std:: cout<<"Size of char = "<<sizeof(num1)<<std::endl;
    std:: cout<<"Size of short = "<<sizeof(num2)<<std::endl;
    std:: cout<<"Size of int = "<<sizeof(num3)<<std::endl;
    std:: cout<<"Size of long = "<<sizeof(num4)<<std::endl;
    std:: cout<<"Size of float = "<<sizeof(num5)<<std::endl;
    std:: cout<<"Size of double = "<<sizeof(num6)<<std::endl;*/
/*
    bool greenLed = true;
    bool redLed = false;

    std::cout<<greenLed<<std::endl;
    std::cout<<redLed<<std::endl;

    std::cout<<std::boolalpha;
    std::cout<<greenLed<<std::endl;
    std::cout<<redLed<<std::endl;
    */

    
    /*
    char charchter1 {'S'};
    char charchter2 {'A'};
    char charchter3 {'R'};
    char charchter4 {'A'};

    std::cout<<charchter1<<charchter2<<charchter3<<charchter4<<std::endl;
    std::cout<<static_cast<int> (charchter1)<<std::endl;
    std::cout<<static_cast<int> (charchter2)<<std::endl;
    std::cout<<static_cast<int> (charchter3)<<std::endl;
    std::cout<<static_cast<int> (charchter4)<<std::endl;
    */
/*
    auto Num1 {10};
    auto Num2 {123456789ll};
    auto Num3 {65423l};
    auto Num4 {12.5f};
    auto Num5 {12.123456789l};
    auto Num6 {'e'};

    std::cout<<"Num1 = "<<Num1<<", and size of Num1 = "<<sizeof(Num1)<<std::endl;
    std::cout<<"Num2 = "<<Num2<<", and size of Num2 = "<<sizeof(Num2)<<std::endl;
    std::cout<<"Num3 = "<<Num3<<", and size of Num3 = "<<sizeof(Num3)<<std::endl;
    std::cout<<"Num4 = "<<Num4<<", and size of Num4 = "<<sizeof(Num4)<<std::endl;
    std::cout<<"Num5 = "<<Num5<<", and size of Num5 = "<<sizeof(Num5)<<std::endl;
    std::cout<<"Num6 = "<<Num6<<", and size of Num6 = "<<sizeof(Num6)<<std::endl;
    */

    int Num1 = 10;
    std::cout<<Num1<<" -------- ";
    Num1 = 2555;
    std::cout<<Num1<<std::endl;

    float Num2 = 12.5;
    std::cout<<Num2<<" -------- ";
    Num2 = 15.2365;
    std::cout<<Num2<<std::endl;

    char Num3 = 'a';
    std::cout<<Num3<<" -------- ";
    Num3 = 'A';
    std::cout<<Num3<<std::endl;

    bool Num4 = true;
    std::cout<<std::boolalpha;
    std::cout<<Num4<<" -------- ";
    Num4 = false;
    std::cout<<Num4<<std::endl;
    return(0);
}