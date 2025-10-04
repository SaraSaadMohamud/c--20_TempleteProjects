#include <iostream>
/*
class Vecial
{
    public:
    virtual void Vecial_()
    {
        std::cout<<"This is a vecial!\n";
    }
};

class car : public Vecial
{
    void Vecial_()
    {
        std::cout<<"This is a car!.\n";
    }
};
*/
/*
class Vecial
{
    public:
    virtual void Vecial_()
    {
        std::cout<<"This is a vecial!\n";
    }
};

class car : public Vecial
{
    public:
   
};
*/

class Vecial
{
    public:
    virtual void Vecial_() = 0;
};



class Cycle : public Vecial
{
    public:
    void Vecial_()
    {
        std::cout<<"This is a Cycle!\n";
    }
   
};

class Car : public Vecial
{
    public:
    
   void Vecial_()
    {
        std::cout<<"This is a Car!\n";
    }
};


int main()
{
   /* Vecial *ptr = new car();
    ptr->Vecial_(); 
    */

    /*
    Vecial *ptr = new car();
    ptr->Vecial_();
    */ 

    
    Vecial *ptr = new Car();
    //ptr->Vecial_();

    Vecial *ptr1 = new Cycle();
    //ptr1->Vecial_();
   
    Vecial *ptr2[2] = {ptr,ptr1};
    ptr2[0]->Vecial_();
    ptr2[1]->Vecial_();
    
    return(0);
}