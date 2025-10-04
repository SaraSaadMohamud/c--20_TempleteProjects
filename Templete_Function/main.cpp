#include <iostream>
#include <string>
#include <string.h>

template <typename T> T Pass_By_Value(T a, T b);
template <typename T> const T& Pass_By_Referance (const T& a, const T& b); 

template <> const char * Compare_Func<const char*>(const char * a, const char * b)
{
    return((strcmp(a,b) > 1)? a : b);
}

template <typename T> T Get_Maximum(T a, T b)
{
    if (a > b)
    {
        return(a);
    }
    else
    {
        return(b);
    }
}

template <typename T> T Multiply_FUnction(T var1, T var2)
{
    return(var1 * var2);
}

int main()
{
    /*
    int a = 10;
    int b = 20;

    int Result = Get_Maximum(a,b);
    std::cout<<"The Max number: "<<Result<<std::endl;

    double num1 = 15.5;
    double num2 = 14.9;

    double Result1 = Get_Maximum(num1, num2);
    std::cout<<"Max number: "<<Result1<<std::endl;

    std::string String1 = "Hello";
    std::string String2 = "World";

    std::string Result2 = Get_Maximum(String1, String2);
    std::cout<<"Big String: "<<Result2<<std::endl;
    */

    /*
    int a = 5;
    int b = 100;

    int Result = Multiply_FUnction(a, b);
    std::cout<<"The Result: "<<Result<<std::endl;

    double var1 = 12;
    double var2 = 5.5;

    double Result1 = Multiply_FUnction(var1, var2);
    std::cout<<"The Result: "<<Result1<<std::endl;

    std::string String1 = "Hello";
    std::string String2 = "World";

    //auto Result2 = Multiply_FUnction(String1,String2); // Compiler Error
    //std::cout<<"The Result: "<<Result2<<std::endl;
    */

    /*
    int a = 10;
    double b = 15.5;
    // auto Result = Get_Maximum(a,b); //compiler Error, Different data type to Template Function.
    std::cout<<"Max: "<<Result<<std::endl;
    */

    /*
    int var1 = 10;
    int var2 = 20;
    int *ptr1 = &var1;
    int *ptr2 = &var2;

    int *Result = Get_Maximum(ptr1,ptr2); // invalid usage for pointer with Template Function.
    std::cout<<Result<<std::endl; // Address
    std::cout<<*Result<<std::endl;
    */

    /*
    int a = 10;
    int b = 70;
    double c = 15.5;
    double d = 15.5;

    std::string String1 = "Hello";
    std::string String2 = "World";

    auto Result = Get_Maximum<int>(a,c);
    std::cout<<Result<<std::endl;

    auto Result1 = Get_Maximum<double>(a,c);
    std::cout<<Result1<<std::endl;

    */

    /*
    int a = 10;
    int b = 20;
    int Result  = Pass_By_Value(a,b);
    int Result1 = Pass_By_Referance(a,b);
    std::cout<<Result1<<std::endl;
    std::cout<<Result<<std::endl;
    */

    const char * ptr1 = "Hwllo";
    const char * ptr2 = "World";

    auto Result = Compare_Func(ptr1,ptr2);
    std::cout<<Result<<std::endl;

    return(0);
}


template <typename T> T Pass_By_Value(T a, T b)
{
    return((a >  b) ? a : b);
}
template <typename T> const T& Pass_By_Referance (const T& a, const T& b)
{
    return((a >  b) ? a : b);
}
