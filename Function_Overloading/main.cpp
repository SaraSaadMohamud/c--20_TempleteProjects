#include <iostream>
#include <string>

void Compare_Strings(std::string String1,std::string String2,std::string& Result);
void Get_Min(int Num1, int Num2 , int *Min);
int Get_Sum(int Num1, int Num2);
std::string Add_Strings(std::string String1 , std::string String2);

int Max (int Num1, int Num2);
double Max(double Num1, double Num2);
std::string  Max (std::string String1,std::string String2);

int main()
{
    /*
    std::string String1 = "Sara Saad";
    std::string String2 = "Ahmed Saad";
    std::string Result;
    
    Compare_Strings(String1, String2, Result);
    std::cout<<Result<<std::endl;
    */

    /*
    int Number1 = 25;
    int Number2 = 50;
    int Result = 0;

    Get_Min(Number1,Number2,&Result);
    std::cout<<Result<<std::endl;

    */

    /*
    int Num1 = 10;
    int Num2 = 140;
    int Sum = Get_Sum(Num1,Num2);

    std::cout<<"The Sum: "<<Sum<<std::endl;
    std::cout<<"Adress of output Sum: "<<&Sum<<std::endl; 
    */

    /*
    std::string String1 = "Sara Saad";
    std::string String2 = " Mahmoud Sobh";
    std::string String = Add_Strings(String1, String2);

    std::cout<<"Adress of output String: "<<&String<<std::endl; 
    std::cout<<String<<std::endl;

    */

    int Result1 = Max(10,20);
    double Result2 = Max(15.5,14.5);
    std::string Result3 = Max("Sara","Ahmed");

    std::cout<<Result1<<std::endl;
    std::cout<<Result2<<std::endl;
    std::cout<<Result3<<std::endl;

    return(0);
}

int Get_Sum(int Num1, int Num2)
{
    int Sum = 0;
    Sum  = Num1 + Num2;

    std::cout<<"Adress of Local Sum: "<<&Sum<<std::endl; 
    return(Sum);
}

void Get_Min(int Num1, int Num2 , int *Min)
{
    if(Num1 <= Num2)
    {
        *Min = Num1;
    }
    else
    {
        *Min = Num2;
    }
}

void Compare_Strings(std::string String1,std::string String2,std::string& Result)
{
    if(String1 > String2)
    {
        Result = String1;
    }
    else
    {
        Result = String2;
    }
}

std::string Add_Strings(std::string String1 , std::string String2)
{
    std::string String = String1 + String2;

    std::cout<<"Adress of Local String: "<<&String<<std::endl; 
    return(String);
}

int Max (int Num1, int Num2)
{
    int Result =0;
    if(Num1 > Num2)
    {
        Result = Num1;
    }
    else
    {
        Result = Num2;
    }

    return(Result);
}
double Max(double Num1, double Num2)
{
    double Result =0;
    if(Num1 > Num2)
    {
        Result = Num1;
    }
    else
    {
        Result = Num2;
    }

    return(Result);
}
std::string  Max (std::string String1,std::string String2)
{
    std::string Result ;
    if(String1 > String2)
    {
        Result = String1;
    }
    else
    {
        Result = String2;
    }

    return(Result);
}