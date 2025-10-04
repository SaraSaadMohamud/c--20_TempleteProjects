#include <string>
#include <iostream>
#include <list>


class Test
{
    public:
    void Add_Int(int a, int b);
    void Add_Double(double a, double b);
};


/*
class complex
{
    public:
    int real, image;
    complex(int r, int i) : real(r),image(i){}

    complex operator+(const complex& obj)
    {
        return complex(real+ obj.real, image+ obj.image);
    }
    
};
*/

struct channel
{
    std::string Name;
    int Sub_count;

    channel(std::string name, int subcount)
    {
        Name = name;
        Sub_count = subcount;
    }
};

//Global Function
std::ostream& operator<<(std::ostream& COUT, channel& Youtube)
{
    COUT<<Youtube.Name<<std::endl;
    COUT<<Youtube.Sub_count<<std::endl;
    return(COUT);
}

struct MyCollection
{
    std::list<channel>mychannels;
    //member function
    void operator+=(channel& ch)
    {
        this->mychannels.push_back(ch);
    }
};

std::ostream& operator<<(std::ostream& COUT, MyCollection& chan)
{
    for(channel i:chan.mychannels)
    {
        COUT<< i<<std::endl;
    }
    
    return(COUT);
}