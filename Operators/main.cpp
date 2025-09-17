#include <iostream>
#include <string>
#include <iomanip>
int main()
{
    /*
    int Number1 {7};
    int Number2 {3};

    int Sum      {};
    int Subtract {};
    int Multiple {};
    int Devision {};
    int Modules  {};
    int Result   {10};

    Sum = Number1 + Number2;
    std::cout<<"Result of "<<Number1<<" + "<<Number2<<" = "<<Sum<<std::endl;

    Subtract = Number1 - Number2;
    std::cout<<"Result of "<<Number1<<" - "<<Number2<<" = "<<Subtract<<std::endl;

    Multiple = Number1 * Number2 ;
    std::cout<<"Result of "<<Number1<<" * "<<Number2<<" = "<<Multiple<<std::endl;

    Devision = Number1 / Number2 ;
    std::cout<<"Result of "<<Number1<<" / "<<Number2<<" = "<<Devision<<std::endl;

    Modules = Number1 % Number2;
    std::cout<<"Result of "<<Number1<<" % "<<Number2<<" = "<<Modules<<std::endl;

    Result++;
    std::cout <<"Result = "<<Result<<std::endl;

    Result--;
    std::cout <<"Result = "<<Result<<std::endl;

    ++Result;
    std::cout <<"Result = "<<Result<<std::endl;

    --Result;
    std::cout <<"Result = "<<Result<<std::endl;*/

    /*int a {6};
    int b {3};
    int c {8};
    int d {9};
    int e {3};
    int f {2};
    int g {5};

    int Result = a + b*c - d/e -f + g;
    std::cout<<"Result = "<<Result<<std::endl;

    Result = a/b*c +d -e +f;
    std::cout<<"Result = "<<Result<<std::endl;

    Result = (a + b) * (d - c) / (e + f) + g; 
    std::cout<<"Result = "<<Result<<std::endl;*/


    /*int Number = 95;

    Number += 5;
    std::cout << "Number after add 5 = "<<Number<<std::endl;            //100

    Number -= 10;
    std::cout << "Number after Subtract 10 = "<<Number<<std::endl;      //90

    Number *= 2;
    std::cout << "Number after Multiply by 2 = "<<Number<<std::endl;   //180

    Number /= 4;
    std::cout << "Number after Devide by 4 = "<<Number<<std::endl;    // 45

    Number %= 4;
    std::cout << "Number after Modules 4 = "<<Number<<std::endl;     //1
    */

/*
    int Number1 = 53;
    int Number2 = 42;

    std::cout<<std::boolalpha;
    std::cout<<"Number1 > Number2 = " <<(Number1>Number2)<<std::endl;
    std::cout<<"Number1 < Number2 = " <<(Number1<Number2)<<std::endl;
    std::cout<<"Number1 >= Number2 = "<<(Number1>=Number2)<<std::endl;
    std::cout<<"Number1 <= Number2 = "<<(Number1<=Number2)<<std::endl;
    std::cout<<"Number1 == Number2 = "<<(Number1==Number2)<<std::endl;
    std::cout<<"Number1 != Number2 = "<<(Number1!=Number2)<<std::endl;
    */

    /*
    int Number1 (true);
    int Number2 (false);
    int Number3 (true); 

    int num1 = 10;
    int num2 = 20;
    int num3 = 15;

    std::cout<<std::boolalpha;
    std::cout<<"Number1 && Number2 = "<<(Number1 && Number2)<<std::endl;                              //false
    std::cout<<"Number1 && Number2 = "<<(Number1 && Number2&& Number3)<<std::endl;                    //false
    std::cout<<"Number1 || Number2 = "<<(Number1 || Number2)<<std::endl;                              //true
    std::cout<<"Number1 || Number2 = "<<(Number1 || Number2 || Number3)<<std::endl;                   //true
    std::cout<<"!Number1  = "<<(!Number1 )<<std::endl;                                                //false
    std::cout<<"!Number2 = "<<(!Number2)<<std::endl;                                                  //true
    std::cout<<"!(Number1 && Number2) || Number3 = "<<(!(Number1 && Number2) || Number3)<<std::endl;  //true
    std::cout<<" (num1 > num2) && (num1 > num3) = "<<((num1 > num2) && (num1 > num3))<<std::endl;     //false
    std::cout<<" (num1 > num2) || (num1 > num3) = "<<((num1 > num2) || (num1 > num3))<<std::endl;     //false
    std::cout<<" !(num1 > num2) && !(num1 > num3) = "<<(!(num1 > num2) && !(num1 > num3))<<std::endl; //true
    std::cout<<" (num1 > num2) || !(num1 > num3) = "<<((num1 > num2) || !(num1 > num3))<<std::endl;   //True
    */

     /*int Number ;
    std::fflush(stdin);
    std::cin>>Number;
    std::cout<<"The Value of Number1 = "<<Number<<std::endl;*/

    /*std::string Name = "Sara";
    int Age = 22;
    std::cout<<Name<<std::setw(20)<<Age<<std::endl;*/

    /*int Number = 100;
    std::cout<<std::setw(10)<<std::right;
    std::cout<<Number<<std::endl;*/

    /*int Number = 15;
    std::cout<<std::showpos<<Number<<std::endl;*/

    /*int Number = -15;
    std::cout<<std::setw(20)<<std::right<<std::internal<<Number <<std::endl;*/

    /*int Number1 = 10;
    int Number2 = 20;
    std::cout<<std::setw(20)<<std::setfill('-')<<Number1<<std::setw(20)<<std::setfill('-')<<Number2<<std::endl;*/

    /*int Number = 128;
    std::cout<<std::dec<<Number<<std::endl;
    std::cout<<std::oct<<Number<<std::endl;
    std::cout<<std::hex<<Number<<std::endl;*/

    /*int Number{072};
    int Number2 {0x123};
    int Number3 {102};

    std::cout<<Number<<std::showbase<<std::endl;
    std::cout<<Number2<<std::showbase<<std::endl;
    std::cout<<Number3<<std::showbase<<std::endl;*/

    int Name = 0xff;

    std::cout<<std::uppercase<<std::hex<<Name<<std::endl;

    return(0);
}