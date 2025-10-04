#include <iostream>

struct Cat
{
    std::string name;
    int age;
    std::string food;
};

Cat  cat1;
Cat *ptr = &cat1;

int main()
{
    
    cat1.name = "Catty";
    cat1.age = 3;
    cat1.food = "Fish";

    std::cout<<cat1.name<<std::endl;
    std::cout<<cat1.age<<std::endl;
    std::cout<<cat1.food<<std::endl;

    ptr ->name = "Tota";
    ptr ->age = 2;
    ptr ->food = "Meat";

    std::cout<<ptr->name<<std::endl;
    std::cout<<ptr->age<<std::endl;
    std::cout<<ptr->food<<std::endl;

    return(0);
}