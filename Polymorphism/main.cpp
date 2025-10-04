#include <iostream>
#include "Class.hpp"
/*
complex c1(10,5), c2(2,4);
complex c3 = c1 + c2;
*/

channel ch1("EmbedMind",7);
channel ch2 ("seconde channel",25000);

MyCollection mycoll;

int main()
{
    /*
    Test Test1;
    Test1.Add_Int(10,20);
    Test1.Add_Double(15.5,19.2);
    */

    //std::cout<<c3.real<<" + i"<<c3.image<<std::endl;
    //std::cout<<ch1<<ch2<<std::endl;

    mycoll += ch1;
    mycoll += ch2;
    std::cout<<mycoll;

    return(0);
}