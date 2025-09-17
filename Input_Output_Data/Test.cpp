#include <iostream>
#include <string>
int main()
{
    auto My_Name = "Sara Saad Mahmoud";
    int Age  {22};
    std::string Department;
    int Graduation_Year=0;
    int Suggest_Sallary;
    int Acceptance_Sallary;

    std::cout<<"My Name is  "<<My_Name<<std::endl;
    std::cout<<"My age is "<<Age<<std::endl;

    std::cerr<<"Error Messsage: Somthing wrong!!"<<std::endl;
    std::clog<<"Log Message: Somthing Happen!!"<<std::endl;

    std::cout<<"Please Enter Your Department: ";
    std::getline(std::cin,Department);

    std::cout<<"Please Enter Your Graduation Year: ";
    std::cin>> Graduation_Year;

    std::cout<<"Enter Your suggest Sallery,and the Minum can you accept: ";
    std::cin>>Suggest_Sallary>>Acceptance_Sallary;

    std::cout<<"Hello, Dear "<<My_Name<<" that is Some information about You....\n"<<"Your age is "<<Age<<"\n"<<"your Department is "\
    <<Department<<"\n"<<"Your graduation Year will be "<<Graduation_Year<<"\n"<<"ٍSyggest Sallary " \
    <<Suggest_Sallary<<"\n"<<"Acceptance Sallary"<< Acceptance_Sallary<<std::endl;


    return(0);
}