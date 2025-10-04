#include <iostream>

int main()
{
    /*
    int int_var = 100;
    double double_var = 3.14;

    int& ref_int_var = int_var;
    double& ref_double_var = double_var;

    std::cout<<"int_Var: "<<int_var<<std::endl;
    std::cout<<"int_var Adress: "<<(&int_var)<<std::endl;
    std::cout<<"double_var: "<<double_var<<std::endl;
    std::cout<<"double_var Address: "<<(&double_var)<<std::endl;

    std::cout<<"================================================="<<std::endl;

    std::cout<<"$ref_int_Var: "<<ref_int_var<<std::endl;
    std::cout<<"$int_var Adress: "<<(&ref_int_var)<<std::endl;
    std::cout<<"$double_var: "<<ref_double_var<<std::endl;
    std::cout<<"$double_var Address: "<<(&ref_double_var)<<std::endl;

    std::cout<<"================================================="<<std::endl;

    int_var = 1500;
    double_var = 1550.5;

    std::cout<<"int_Var: "<<int_var<<std::endl;
    std::cout<<"int_var Adress: "<<(&int_var)<<std::endl;
    std::cout<<"double_var: "<<double_var<<std::endl;
    std::cout<<"double_var Address: "<<(&double_var)<<std::endl;

    std::cout<<"================================================="<<std::endl;

    std::cout<<"$ref_int_Var: "<<ref_int_var<<std::endl;
    std::cout<<"$int_var Adress: "<<(&ref_int_var)<<std::endl;
    std::cout<<"$double_var: "<<ref_double_var<<std::endl;
    std::cout<<"$double_var Address: "<<(&ref_double_var)<<std::endl;

    std::cout<<"================================================="<<std::endl;

    ref_int_var = 5000;
    ref_double_var = 5050.5050;

    std::cout<<"int_Var: "<<int_var<<std::endl;
    std::cout<<"int_var Adress: "<<(&int_var)<<std::endl;
    std::cout<<"double_var: "<<double_var<<std::endl;
    std::cout<<"double_var Address: "<<(&double_var)<<std::endl;

    std::cout<<"================================================="<<std::endl;

    std::cout<<"$ref_int_Var: "<<ref_int_var<<std::endl;
    std::cout<<"$int_var Adress: "<<(&ref_int_var)<<std::endl;
    std::cout<<"$double_var: "<<ref_double_var<<std::endl;
    std::cout<<"$double_var Address: "<<(&ref_double_var)<<std::endl;

    std::cout<<"================================================="<<std::endl;*/

    /*
    double double_var = 15.5;
    double& ref_double_var = double_var;
    double *ptr_double_var = &double_var;
    
    
    std::cout<<"double_var    : "<<double_var<<std::endl;
    std::cout<<"ref_double_var: "<<ref_double_var<<std::endl;
    std::cout<<"ptr_double_var: "<<*ptr_double_var<<std::endl;
    std::cout<<"double_var Address    : "<<&double_var<<std::endl;
    std::cout<<"ref_double_var Address: "<<&ref_double_var<<std::endl;
    std::cout<<"ptr_double_var Address: "<<ptr_double_var<<std::endl;
    std::cout<<"================================================="<<std::endl;

    double_var = 150.5;
    std::cout<<"double_var    : "<<double_var<<std::endl;
    std::cout<<"ref_double_var: "<<ref_double_var<<std::endl;
    std::cout<<"ptr_double_var: "<<*ptr_double_var<<std::endl;
    std::cout<<"double_var Address    : "<<&double_var<<std::endl;
    std::cout<<"ref_double_var Address: "<<&ref_double_var<<std::endl;
    std::cout<<"ptr_double_var Address: "<<ptr_double_var<<std::endl;
    std::cout<<"================================================="<<std::endl;

    ref_double_var = 550.5;
    std::cout<<"double_var    : "<<double_var<<std::endl;
    std::cout<<"ref_double_var: "<<ref_double_var<<std::endl;
    std::cout<<"ptr_double_var: "<<*ptr_double_var<<std::endl;
    std::cout<<"double_var Address    : "<<&double_var<<std::endl;
    std::cout<<"ref_double_var Address: "<<&ref_double_var<<std::endl;
    std::cout<<"ptr_double_var Address: "<<ptr_double_var<<std::endl;
    std::cout<<"================================================="<<std::endl;

    *ptr_double_var = 5555.5;
    std::cout<<"double_var    : "<<double_var<<std::endl;
    std::cout<<"ref_double_var: "<<ref_double_var<<std::endl;
    std::cout<<"ptr_double_var: "<<*ptr_double_var<<std::endl;
    std::cout<<"double_var Address    : "<<&double_var<<std::endl;
    std::cout<<"ref_double_var Address: "<<&ref_double_var<<std::endl;
    std::cout<<"ptr_double_var Address: "<<ptr_double_var<<std::endl;
    std::cout<<"================================================="<<std::endl;
    */

    /*
    // referances ca't be referance to another variable, if you try you will understand it as a new value
    double double_var = 15.5;
    double double_var2 = 30.5;
    double& ref_double_var = double_var;
    double *ptr_double_var = &double_var;
    ref_double_var = double_var2;
    std::cout<<"double_var    : "<<double_var<<std::endl;
    std::cout<<"ref_double_var: "<<ref_double_var<<std::endl;
    std::cout<<"ptr_double_var: "<<*ptr_double_var<<std::endl;
    std::cout<<"double_var Address    : "<<&double_var<<std::endl;
    std::cout<<"ref_double_var Address: "<<&ref_double_var<<std::endl;
    std::cout<<"ptr_double_var Address: "<<ptr_double_var<<std::endl;
    std::cout<<"================================================="<<std::endl;

    // pointer can referanc to another varible
    ptr_double_var = &double_var2;
    *ptr_double_var = 115.5;
    std::cout<<"double_var    : "<<double_var<<std::endl;
    std::cout<<"ref_double_var: "<<ref_double_var<<std::endl;
    std::cout<<"ptr_double_var: "<<*ptr_double_var<<std::endl;
    std::cout<<"double_var Address    : "<<&double_var<<std::endl;
    std::cout<<"ref_double_var Address: "<<&ref_double_var<<std::endl;
    std::cout<<"ptr_double_var Address: "<<ptr_double_var<<std::endl;
    std::cout<<"================================================="<<std::endl;
    */

    /*
    int int_var = 10;
    const int& ref_int_var  = int_var;
    const int  *ptr_int_var = &int_var;

    std::cout<<"int_var: "<<int_var<<std::endl;
    std::cout<<"ref_int_var: "<<ref_int_var<<std::endl;
    std::cout<<"ptr_int_var: "<<*ptr_int_var<<std::endl;

    //ref_int_var = 50; // error, const referance vaiablee
    // *ptr = 100;      // error, const pointer

    int_var = 55;
    std::cout<<"int_var: "<<int_var<<std::endl;
    std::cout<<"ref_int_var: "<<ref_int_var<<std::endl;
    std::cout<<"ptr_int_var: "<<*ptr_int_var<<std::endl;
    */

    return(0);
}