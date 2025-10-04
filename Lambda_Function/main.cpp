#include <iostream>

int main()
{

    /*
    auto Func = [](){
        std::cout<<"Hello, World"<<std::endl;
    };
    Func();

    [](){
        std::cout<<"Sara Saad Mahmoud Sobh"<<std::endl;
    }();
    */

    /*
    [](double Num1 , double Num2)-> double{
        std::cout<<(Num1 + Num2)<<std::endl;
        return(Num1+ Num2);
    }(15.5,14.5);
    */
   /*
   double Result = [](double Num1 , double Num2) -> double{
    return(Num1 + Num2);
   }(14.5,15.5);

   std::cout<<Result;
   */

   /*
   std::cout<<[](int num1, int num2) -> int{
    return(num1 + num2);
   }(10,20);
   */

   /*
   auto func = [](int num1, int num2)-> int{
    return(num1 + num2);
   };

   auto Result = func(10,60);
   auto Sum = func(15,45);

   std::cout<<Result<<std::endl;
   std::cout<<Result<<std::endl;

   */

   /*
   auto Func1 = [](double num1, double num2)->int{
    return(num1 + num2);
   };

   auto Func2 = [](double num1, double num2){
    return(num1 + num2);
   };

   auto Result1 = Func1(15.5,15.0);
   auto Result2 = Func2(15.5,15.0);

   std::cout<<Result1<<std::endl;
   std::cout<<Result2<<std::endl;

   std::cout<<"size of (Result1): "<<(sizeof(Result1))<<std::endl;
   std::cout<<"size of (Result1): "<<(sizeof(Result2))<<std::endl;

   */

   /*
   auto a = 10;
   auto b = 20;

   auto Func = [a,b](){
    std::cout<<"a + b = "<<( a + b)<<std::endl;
   };

   for(int i=0 ; i< 5 ; i++)
   {
    Func();
    // you just take acopy, so any change in the main variable doesn;t affect with you.
    // capture by value
    ++a;
    ++b;
   }

   */

   /*
   auto a = 10;
   auto b = 20;

   auto Func = [&a,&b](){
    std::cout<<"a + b = "<<( a + b)<<std::endl;
   };

   for(int i=0 ; i< 5 ; i++)
   {
    Func();
    // so any change in the main variable will affect with you.
    // capture by Referance.
    ++a;
    ++b;
   }
   */

   /*
   auto a = 10;
   auto b = 20;
   auto c = 30;
   auto d = 40;

   auto Func = [=](){
    std::cout<<"a + b + c + d = "<<( a + b + c + d)<<std::endl;
   };

   for(int i=0 ; i< 5 ; i++)
   {
    Func();
    // you just take acopy, so any change in the main variable doesn;t affect with you.
    // capture by value
    ++a;
    ++b;
    ++c;
    ++d;
   }
   */

   auto a = 10;
   auto b = 20;
   auto c = 30;
   auto d = 40;

   auto Func = [&](){
    std::cout<<"a + b + c + d = "<<( a + b + c + d)<<std::endl;
   };

   for(int i=0 ; i< 5 ; i++)
   {
    Func();
    // you just take acopy, so any change in the main variable doesn;t affect with you.
    // capture by value
    ++a;
    ++b;
    ++c;
    ++d;
   }

    return(0);
}