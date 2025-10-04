#include <cstdlib>
#include <iostream>


void Age_Check(int Age);
int Get_max(int Num1, int Num2);
int Lucky_Number(void);
void Print_Message(void);
double Calculator_Function(double Num1 , double Num2 , char Operator1);
void Get_Age_pass_by_Value (int Age);
void Get_Age_pass_by_Pointer(int *Age);
void Get_Age_pass_by_Referance (int& Age);

int main() {
  /*
  //Age_Check(22);
  //Age_Check(15);

  int age = 0;
  char flag;;

  do
  {
      std::cout<<"<Enter Your Age: ";
      std::cin>>age;

      Age_Check(age);
      std::cout<<"Enter 1 to Exit:";
      std::cin>>flag;
      system("cls");
  } while (flag != '1');
  */

  /*
  int Number1 = 0;
  int Number2 = 0;
  int Max_Number;
  char flag = 0 ;

  do
  {
      std::cout<<"Enter Number1: ";
      std::cin>>Number1;

      std::cout<<"Enter Number2: ";
      std::cin>>Number2;

      Max_Number = Get_max(Number1,Number2);
      std::cout<<"Max Number: "<<Max_Number<<std::endl;

      std::cout<<"Enter '1' to Exit: ";
      std::cin>>flag;

      system("cls");

  } while (flag != '1');
  */

  /*
  int Result = Lucky_Number();

  if (Result)
  {
    std::cout << "Congratulation, Lucky number!." << std::endl;
  } 
  else 
  {
    std::cout << "Sorry, Normal Number!." << std::endl;
  }

  */

  //Print_Message();

  /*
  double Num1 = 0;
  double Num2 = 0;
  double Result = 0;
  char Operator_ = 0;
  char flag =0 ;

  do
  {
    std::cout<<"Enter Number1: ";
    std::cin>>Num1;

    std::cout<<"Enter Number2: ";
    std::cin>>Num2;

    std::fflush(stdin);
    std::cout<<"Enter Operator: ";
    std::cin>>Operator_;

    Result = Calculator_Function(Num1, Num2, Operator_);
    std::cout<<Num1<<" "<<Operator_<<" "<<Num2<<" = "<<Result<<std::endl;

    std::cout<<"Enter 1 to Exit: ";
    std::cin>>flag;
    
    system("cls");

  }while(flag != '1');
  */
 /*
  int Age= 22;

  std::cout<<"Age Before Calling: "<<Age<<std::endl;
  Get_Age_pass_by_Value(Age);
  std::cout<<"Age After Calling: "<<Age<<std::endl;

  */

  /*
  int Age= 22;

  std::cout<<"Age Before Calling: "<<Age<<std::endl;
  Get_Age_pass_by_Pointer(&Age);
  std::cout<<"Age After Calling: "<<Age<<std::endl;
  
  */

  /*
  int Age= 22;

  std::cout<<"Age Before Calling: "<<Age<<std::endl;
  Get_Age_pass_by_Referance(Age);
  std::cout<<"Age After Calling: "<<Age<<std::endl;

  */
 
  return (0);
}

void Get_Age_pass_by_Referance (int& Age)
{
  Age++;
  std::cout<<"Hello, You are '"<<Age<<"' Years old!."<<std::endl;
}

void Get_Age_pass_by_Pointer(int *Age)
{
  (*Age)++;
  std::cout<<"Hello, You are '"<<*Age<<"' Years old!."<<std::endl;
}

void Get_Age_pass_by_Value (int Age)
{
  ++Age;
  std::cout<<"Hello, You are '"<<Age<<"' Years old!."<<std::endl;
}

double Calculator_Function(double Num1 , double Num2 , char Operator1)
{
    double Result = 0;

    switch(Operator1)
    {
        case '+':
        Result = (Num1 + Num2);
        break;

        case '-':
        Result = (Num1 - Num2);
        break;

        case '*':
        Result = (Num1 * Num2);
        break;

        case '/':
        Result = (Num1 / Num2);
        break;

        case '%':
        Result = ((int)Num1 % (int)Num2);
        break;

        default:
        Result = 0;
        break;
    }

    return(Result);
}
void Print_Message(void)
{
    for(int i=0 ; i< 10 ; i++)
    {
        std::cout<<"Hello Dear, Welcome to Our Course!."<<std::endl;
    }
}

int Lucky_Number(void) 
{
  int Number = 0;
  int Result = 0;
  std::cout << "Enter Number: ";
  std::cin >> Number;
  if (Number % 3 == 0) {
    Result = 1;
  } else {
    Result = 0;
  }

  return (Result);
}

void Age_Check(int Age)
{
  if (Age > 18) {
    std::cout << Age << ": Valid Age, Welcome!." << std::endl;
  } else {
    std::cout << Age << ": inValid Age, try again!." << std::endl;
  }
}

int Get_max(int Num1, int Num2) 
{
  int Max = 0;

  if (Num1 >= Num2) {
    Max = Num1;
  } else {
    Max = Num2;
  }

  return (Max);
}