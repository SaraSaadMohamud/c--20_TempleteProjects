#include <iostream>

int main()
{
    /*
    char        *ptr1 {nullptr};
    short       *ptr2 {nullptr};
    int         *ptr3 {nullptr};
    long long   *ptr4 {nullptr};
    float       *ptr5 {nullptr};
    double      *ptr6 {nullptr};
    long double *ptr7 {nullptr};

    std::cout<<" Size of ptr1: "<<sizeof(ptr1)<<std::endl;
    std::cout<<" Size of ptr1: "<<sizeof(ptr2)<<std::endl;
    std::cout<<" Size of ptr1: "<<sizeof(ptr3)<<std::endl;
    std::cout<<" Size of ptr1: "<<sizeof(ptr4)<<std::endl;
    std::cout<<" Size of ptr1: "<<sizeof(ptr5)<<std::endl;
    std::cout<<" Size of ptr1: "<<sizeof(ptr6)<<std::endl;
    std::cout<<" Size of ptr1: "<<sizeof(ptr7)<<std::endl;
    */

    /*
    int *ptr {nullptr};
    int var = 56;
    ptr = &var; // access address

    std::cout<<"The Address of the Variable : "<<ptr<<", and the Data store inside: "<<*ptr<<std::endl;
    *ptr = 65;  // access the Data 
    std::cout<<"The Address of the Variable : "<<ptr<<", and the Data store inside: "<<*ptr<<std::endl;
    */

    /*
    const char *str = "Hello, World!.";
    std::cout<<"Welcome Message: "<<str<<std::endl;
    std::cout<<"Welcome Message: "<<*str<<std::endl;
    */

    /*
    int Number = 20;
    int * ptr {&Number};

    std::cout<<"Address of Ptr: "<<&ptr<<std::endl;

    std::cout<<"Address of Number by using ptr: "<<ptr<<std::endl;
    std::cout<<"Address of Number: "<<&Number<<std::endl;

    std::cout<<"---------------------------------------------------------"<<std::endl;

    std::cout<<"Value of Number by using ptr: "<<*ptr<<std::endl;
    std::cout<<"Value of Number : "<<Number<<std::endl;
    */

    /*
    int *ptr;
    std::cout<<"Waiting!."<<std::endl;
    *ptr = 55;
    std::cout<<*ptr<<std::endl;
    */

    /*
    int * ptr = nullptr;
    std::cout<<"Waiting!."<<std::endl;
    *ptr = 55;
    std::cout<<*ptr<<std::endl;
    */

    /*
    int var = 10;
    int *ptr  =nullptr;
    ptr= new int;
    ptr = &var;
    std::cout<<*ptr<<std::endl;
    *ptr = 20;
    std::cout<<*ptr<<std::endl;
    */

    /*
    int var = 10;
    int *ptr  =nullptr;
    ptr= new int;
    ptr = &var;
    std::cout<<*ptr<<std::endl;
    *ptr = 20;
    std::cout<<*ptr<<std::endl;
    delete ptr;
    ptr = nullptr;
    */

    /*
    int *ptr1 = new int ();
    int *ptr2 = new int (22);
    int *ptr3 = new int (3);

    std::cout<<ptr1<<std::endl;
    std::cout<<ptr2<<std::endl;
    std::cout<<ptr3<<std::endl;

    std::cout<<*ptr1<<std::endl;
    std::cout<<*ptr2<<std::endl;
    std::cout<<*ptr3<<std::endl;
    delete ptr1;
    delete ptr2;
    delete ptr3;

    ptr1 = nullptr;
    ptr2 = nullptr;
    ptr3 = nullptr;
    */

    /*
    int var = 20;
    int *ptr = &var;

    if(ptr == nullptr)
    {
        std::cout<<"Invalid Behavior!"<<std::endl;
    }
    else
    {
        *ptr = 50;
        std::cout<<*ptr<<std::endl;
    }
    */

    /*
    int *ptr = new int ;
    *ptr = 25;
    std::cout<<*ptr<<std::endl;

    delete ptr;
    ptr = nullptr;

       if(ptr == nullptr)
    {
        std::cout<<"Invalid Behavior!"<<std::endl;
    }
    else
    {
        *ptr = 50;
        std::cout<<*ptr<<std::endl;
    }*/


    /*

    for(int i=0 ; i<1000 ; i++)
    {
        try{
            int *ptr = new int[100000000];
        }catch(std::exception& ex)
        {
            std::cout<<"caught exception overslaves: "<<ex.what()<<std::endl;
        }
    }
        */

    /*
    for(int i=0 ; i<1000 ; i++)
    {
        int *ptr = new(std::nothrow) int [1000000];
        if(nullptr != ptr)
        {
            std::cout<<"Data Allocated!"<<std::endl;
        }
        else
        {
            std::cout<<"Data Allocated Failed!"<<std::endl;
        }
    }
    */
    int var = 50;
    int *ptr = &var;

    if(!(ptr == nullptr))
    {
        std::cout<<"Address: "<<ptr<<", Data: "<<*ptr<<std::endl;
    }
    else
    {
        std::cout<<"Invalid Address!."<<std::endl;
    }

    int var1 = 150;
    int *ptr1 = &var1;

    if(ptr1 != nullptr)
    {
        std::cout<<"Address: "<<ptr1<<", Data: "<<*ptr1<<std::endl;
    }
    else
    {
        std::cout<<"Invalid Address!."<<std::endl;
    }

    int var2 = 50;
    int *ptr2 = &var;

    if(ptr2 )
    {
        std::cout<<"Address: "<<ptr2<<", Data: "<<*ptr2<<std::endl;
    }
    else
    {
        std::cout<<"Invalid Address!."<<std::endl;
    }
    return(0);
}