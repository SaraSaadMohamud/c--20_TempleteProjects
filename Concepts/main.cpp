#include <iostream>
#include <concepts>
#include <type_traits>

/*
// Buit in Concepts
template <typename T> 
requires std::integral <T> 
T Get_Summtion (T a, T b)
{
    return(a+b);
}

template <std::integral T>
T Get_Sum(T var1, T var2)
{
    return(var1 + var2);
}

auto Get_Value(std::integral auto a, std::integral auto b)
{
    return(a + b);
}

template <typename T>
T Get_Result(T a, T b) requires std::integral<T>
{
    return(a + b);
}
*/
/*
// Customer Consepts 
template <typename T>
concept My_Integral = std::is_integral_v<T>;

template <My_Integral T>
T Add_Fun(T a, T b)
{
    return(a + b);
}

template <typename T>
requires My_Integral <T>
T add(T a, T b)
{
    return(a + b);
}

template <typename T>
T add1(T a, T b) requires My_Integral <T>
{
    return(a + b);
}

My_Integral auto Add2(My_Integral auto a, My_Integral auto b)
{
    return(a + b);
}

template <typename T>
concept Multiply = requires(T a, T b)
{
    (a * b); // the data type that make this concept valid
};

template <typename T>
requires Multiply<T>
T ADD(T a, T b)
{
    return(a + b);
}

template <typename T>
concept Incremantal = requires(T a)
{
    a++;
    ++a;
    a+=1;

};

template <typename T>
requires  Incremantal<T>
T ADD_(T a, T b)
{
    return(a + b);
}

*/

template <typename T>
concept Tiny_Type = requires(T t)
{
    sizeof(T) <= 4; // sumple requirement
    requires sizeof(T) <= 4; // Nested Requirment

};

Tiny_Type auto Add(Tiny_Type auto a, Tiny_Type auto b)
{
    return(a+b);
}

// Componed Requirment
template <typename T>
concept Double  = requires (T a, T b)
{
    {a + b} noexcept -> std::convertible_to<int>;
    // check of type of a, b is convertable to int if it true, it will pass, else it will fail
};

 Double auto Add_( Double auto a,  Double auto b)
{
    return(a+b);
}

template <typename T>
requires std::integral<T> || std::floating_point<T>
T Func(T a, T b)
{
    return (a + b);
}

template <typename T>
requires std::integral<T> && Tiny_Type<T>
T Func1(T a, T b)
{
    return (a + b);
}
int main()
{
    /*
    int a = 10;
    int b  = 20;
    double c = 15.6;
    double d = 17.5;

    auto res = Func(a,b);
    std::cout<<res<<std::endl;
    */

    /*
    int a = 10;
    int b  = 20;
    double c = 15.6;
    double d = 17.5;
    long long f = 12;
    ;ong long e = 13;

    auto res = Func1(a,b);
    std::cout<<res<<std::endl;

   /* auto res1 = Func1(c,d); // double 
    std::cout<<res1<<std::endl;*/

   /* auto res2 = Func1(f,e); // long long fail the TinyType
    std::cout<<res2<<std::endl;*/
    */

    /*
    double  a = 10;
    double b = 20;

    auto r = Add_(a,b);
    std::cout<<r<<std::endl;

    std::string var1 = "Sara";
    std::string var2 = "Saad";
    //auto res = Add_(var1, var2); // string can't be convert to int
    //std::cout<<res<<Add_<<std::endl;
    */

    /*
    int a = 10;
    int b = 20;
    int Result = Get_Summtion(a,b);
    std::cout<<Result<<std::endl;

    double a_d = 15.5;
    double b_d = 14.5;
   // double Result1 = Get_Summtion(a_d,b_d); // Compiler Error the double is invalid type to pass to integeral 
    //std::cout<<Result1<<std::endl;
    */

    /*
    int a = 20;
    int b = 30;
    int result = Get_Sum(a,b);
    std::cout<<result<<std::endl;


    double c= 15.5;
    double d = 15.5;
    //res = Get_Sum(c,d);  // double is n't accept to use with the integral concepts
    //std::cout<<res<<std::endl;
    */


    /*
    int a = 10;
    int b = 90;
    int Result =  Get_Value(a,b);
    std::cout<<Result<<std::endl;

    double c = 12.5;
    double d = 17.5;
    //double Res = Get_Value(c,d); // double is n't accept to use with the integral concepts
    //std::cout<<Res<<std::endl;
    */

    /*
    int var1 = 50;
    int var2 = 150;
    int res  = Get_Result(var1, var2);
    std::cout<<res<<std::endl;

    double a = 15.5;
    double b= 84.5;
    //double e = Get_Result(a,b); // double is n't accept to use with the integral concepts
    //std::cout<<e<<std::endl;
    */

    /*
    int Num1 = 20;
    int Num2 = 20;
    int Res = Add_Fun(Num1,Num2);
    std::cout<<Res<<std::endl;

    double a = 12.5;
    double b = 12.5;
    //double c = Add_Fun(a,b); // double is n't accept to use with the integral concepts
    //std::cout<<c<<std::endl;

    */


    /*
    int Num1 = 20;
    int Num2 = 20;
    int Res = add(Num1,Num2);
    std::cout<<Res<<std::endl;

    double a = 12.5;
    double b = 12.5;
    //double c = add(a,b); // double is n't accept to use with the integral concepts
    //std::cout<<c<<std::endl;

    */

    /*
     int Num1 = 25;
    int Num2 = 20;
    int Res = add1(Num1,Num2);
    std::cout<<Res<<std::endl;

    double a = 12.5;
    double b = 12.5;
    //double c = add(a,b); // double is n't accept to use with the integral concepts
    */

    /*
    int Num1 = 25;
    int Num2 = 20;
    int Res = add1(Num1,Num2);
    std::cout<<Res<<std::endl;

    double a = 12.5;
    double b = 12.5;
    //double c = add(a,b); // double is n't accept to use with the integral concepts
    */

    /*
    double a = 15.5;
    double b = 15.5;
    double res = ADD(a,b);
    std::cout<<res<<std::endl;

    std::string c = "Hello";
    std::string d = "World";
    //auto r = ADD(c,d);
    //std::cout<<r<<std::endl;

    */

    /*
    double a = 15.5;
    double b = 15.5;
    double res = ADD_(a,b);
    std::cout<<res<<std::endl;

    std::string c = "Hello";
    std::string d = "World";
    //auto r = ADD(c,d);
    //std::cout<<r<<std::endl;
    */

    return(0);

}