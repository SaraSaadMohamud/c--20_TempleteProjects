#include <iostream>
const double PI {3.1415926535897932384626433832795};
/*
class Cilender
{
    public:
    double Volumn()
    {
        return(PI * Reduis * Reduis * Higth);
    }
    private:
    double Reduis {1};
    double Higth {1};
};

class PCilender
{
    public:
    double Volumn()
    {
        return(PI * Reduis * Reduis * Higth);
    }
    public:
    double Reduis {1};
    double Higth {1};
};
*/

/*
class cylinder
{
    public:
    double Volume()
    {
        return(PI * Reduis * Reduis * Higth);
    }
    cylinder()
    {
        Reduis = 1;
        Higth = 2;
    }

    cylinder(double par1, double par2)
    {
        Reduis = par1;
        Higth = par2;
    }

    private:
    double Reduis{};
    double Higth {};
};
*/

/*
class cylinder
{
    public:
    double Volume()
    {
        return(PI * Reduis * Reduis * Higth);
    }
    
    cylinder() = default;

    cylinder(double par1, double par2)
    {
        Reduis = par1;
        Higth = par2;
    }

    private:
    double Reduis{};
    double Higth {};
};
*/
/*
class Cylinder
{
    public:
    double Volumn()
    {
        return(PI * Reduis * Reduis * Higth);
    }
    Cylinder(double par1, double par2)
    {
        Reduis = par1;
        Higth = par2;
    }
    double Gett_Redias_value(){
        return(Reduis);
    }
    double Get_Higth_value(){
        return(Higth);
    }
    void Set_Reduis_Value(double Value)
    {
        Reduis = Value;
    }
    void Set_Higth_Value(double value)
    {
        Higth = value;
    }
    private:
    double Reduis {1};
    double Higth {1};
};
*/

/*
class Cylinder {
    public:
    double Volume()
    {
        return(PI * reduis * reduis * higth);
    }
    void Setter(double red, double high)
    {
        reduis = red;
        higth = high;
    }
    double Getter_Reduis()
    {
        return(reduis);
    }
    double Getter_Higth()
    {
        return(higth);
    }
    private:
    double reduis{1};
    double higth{1};

};
*/
/*
class Dog
{
    public:
    Dog();
    Dog(std::string name, std::string breed , int age);
    ~Dog();

    private:
    std::string Name;
    std::string Breed;
    int *Age {nullptr};
};

Dog :: Dog(std::string name, std::string breed , int age)
{
    Name = name;
    Breed = breed;
    Age = new int();
    *Age = age;
    std::cout<<"My Dog name is: "<<Name<<std::endl;
    std::cout<<"My Dog breed is: "<<Breed<<std::endl;
    std::cout<<"My Dog Age is: "<<*Age<<std::endl;
}

Dog::~Dog()
{
    delete Age;
}
*/
/*
class Dog
{
    public:
    Dog();
    Dog(std::string name, std::string breed , int age);
    ~Dog();

    private:
    std::string Name;
    std::string Breed;
    int *Age {nullptr};
};

Dog :: Dog(std::string name, std::string breed , int age)
{
    Name = name;
    Breed = breed;
    Age = new int();
    *Age = age;
    std::cout<<"Dog constractors called for: "<<Name<<std::endl;
}

Dog::~Dog()
{
    delete Age;
     std::cout<<"Dog destractors called for: "<<Name<<std::endl;
}
*/

/*
class Dog
{
    public:
    Dog();
    Dog(std::string name, std::string breed , int age);
    void Setter_name(std::string name)
    {
        this ->Name = name;
    }

    void Setter_breed(std::string breed)
    {
        this ->Breed = breed;
    }

    void Setter_age(int age)
    {
       *(this ->Age) = age;
    }

    std::string Getter_Name()
     {
        return(this->Name);
     }

    std::string Getter_Breed()
     {
        return(this->Breed);
     }

    int Getter_Age()
     {
        return *(this->Age);
     }

    ~Dog();

    private:
    std::string Name;
    std::string Breed;
    int *Age {nullptr};
};

Dog :: Dog(std::string name, std::string breed , int age)
{
    Name = name;
    Breed = breed;
    Age = new int();
    *Age = age;
    std::cout<<"Dog constractors called for: "<<Name<<std::endl;
}

Dog::~Dog()
{
    delete Age;
     std::cout<<"Dog destractors called for: "<<Name<<std::endl;
}
*/
int main()
{
    
    /*
    Dog dog1("Boby","Shephred",3);
    std::cout<<dog1.Getter_Name()<<std::endl;
    std::cout<<dog1.Getter_Breed()<<std::endl;
    std::cout<<dog1.Getter_Age()<<std::endl;

    dog1.Setter_name("Catty");
    dog1.Setter_breed("fish");
    dog1.Setter_age(3);

    std::cout<<dog1.Getter_Name()<<std::endl;
    std::cout<<dog1.Getter_Breed()<<std::endl;
    std::cout<<dog1.Getter_Age()<<std::endl;

    std::cout<<"Done!\n";
    */
    
    /*
    Dog Dog1("Doggy1","Shephred",1);
    Dog Dog2("Doggy2","Shephred",2);
    Dog Dog3("Doggy3","Shephred",3);
    Dog Dog4("Doggy4","Shephred",4);
    */

    //Dog dog("Fluffy","Shephred",2);

    /*
    Cylinder * ptr = new Cylinder();
    std::cout<<ptr->Volume()<<std::endl;

    ptr ->Setter(2,2);
    std::cout<<ptr->Volume()<<std::endl;
    */


   /*
    Cylinder Clyinder1;
    Cylinder *ptr = &Clyinder1;
    

    std::cout<<Clyinder1.Volume()<<std::endl;
    std::cout<<ptr->Volume()<<std::endl;
    std::cout<<(*ptr).Volume()<<std::endl;

    Clyinder1.Setter(2,2);
    std::cout<<Clyinder1.Volume()<<std::endl;
    std::cout<<ptr->Volume()<<std::endl;
    std::cout<<(*ptr).Volume()<<std::endl;

    ptr->Setter(3,3);
    std::cout<<Clyinder1.Volume()<<std::endl;
    std::cout<<ptr->Volume()<<std::endl;
    std::cout<<(*ptr).Volume()<<std::endl;

    (*ptr).Setter(4,4);
    std::cout<<Clyinder1.Volume()<<std::endl;
    std::cout<<ptr->Volume()<<std::endl;
    std::cout<<(*ptr).Volume()<<std::endl;
    */


   /*
    Cylinder Cylinder1(2,3);
    std::cout<<Cylinder1.Volumn()<<std::endl;
    std::cout<<Cylinder1.Gett_Redias_value()<<std::endl;
    std::cout<<Cylinder1.Get_Higth_value()<<std::endl;
    Cylinder1.Set_Higth_Value(3);
    Cylinder1.Set_Reduis_Value(3);
    std::cout<<Cylinder1.Volumn()<<std::endl;
    std::cout<<Cylinder1.Gett_Redias_value()<<std::endl;
    std::cout<<Cylinder1.Get_Higth_value()<<std::endl;
    */

   /* cylinder a1(3,3);
   std::cout<<a1.Volume()<<std::endl;*/

    /*
    Cilender clyndir1;
    PCilender pclyndir;
    std::cout<<clyndir1.Volumn()<<std::endl;
    pclyndir.Reduis = 2;
    pclyndir.Higth = 2;
    std::cout<<pclyndir.Volumn()<<std::endl;
    */

    return(0);
}