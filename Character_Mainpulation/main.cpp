#include <iostream>

int main()
{
    /*
    char var1 = 'A';
    char var2 = '^';
    char var3 = '7';

    std::cout<<"is '"<<var1<<"' is an alphanumric: "<<std::isalnum(var1)<<std::endl;
    std::cout<<"is '"<<var2<<"' is an alphanumric: "<<std::isalnum(var2)<<std::endl;
    std::cout<<"is '"<<var3<<"' is an alphanumric: "<<std::isalnum(var3)<<std::endl;

    if(std::isalnum(var1))
    {
        std::cout<<var1<<": is an Alphanumeric!"<<std::endl;
    }
    else
    {
        std::cout<<var1<<": is not an Alphanumeric!"<<std::endl;
    }


    if(std::isalnum(var2))
    {
        std::cout<<var2<<": is an Alphanumeric!"<<std::endl;
    }
    else
    {
        std::cout<<var2<<":is not an Alphanumeric!"<<std::endl;
    }


    if(std::isalnum(var3))
    {
        std::cout<<var3<<": is an Alphanumeric!"<<std::endl;
    }
    else
    {
        std::cout<<var3<<": is not an Alphanumeric!"<<std::endl;
    }
    */

    /*
    char var1 = 'a';
    char var2 = 'Z';
    char var3 = '7';
    char var4 = '!';

    std::cout<<"is '"<<var1<<"' is an alphabitic: "<<std::isalpha(var1)<<std::endl;
    std::cout<<"is '"<<var2<<"' is an alphabitic: "<<std::isalpha(var2)<<std::endl;
    std::cout<<"is '"<<var3<<"' is an alphabitic: "<<std::isalpha(var3)<<std::endl;
    std::cout<<"is '"<<var4<<"' is an alphabitic: "<<std::isalpha(var4)<<std::endl;

    if(std::isalpha(var1))
    {
        std::cout<<var1<<": is an Alphabitic!"<<std::endl;
    }
    else
    {
        std::cout<<var1<<": is not an Alphabitic!"<<std::endl;
    }


    if(std::isalpha(var2))
    {
        std::cout<<var2<<": is an Alphabitic!"<<std::endl;
    }
    else
    {
        std::cout<<var2<<":is not an Alphabitic!"<<std::endl;
    }


    if(std::isalpha(var3))
    {
        std::cout<<var3<<": is an Alphabitic!"<<std::endl;
    }
    else
    {
        std::cout<<var3<<": is not an Alphabitic!"<<std::endl;
    }

     if(std::isalpha(var4))
    {
        std::cout<<var4<<": is an Alphabitic!"<<std::endl;
    }
    else
    {
        std::cout<<var4<<": is not an Alphabitic!"<<std::endl;
    }
    */

    /*
    char Name[10] = "Sara Saad";
    int  Sum=0;

    for(int i =0 ; i< 10 ; i++)
    {
        std::cout<<"is '"<<(Name[i])<<"' is a blank Number: "<<std::isblank(Name[i])<<std::endl;
    }

    for(int i =0 ; i< 10 ; i++)
    {
        if(std::isblank(Name[i]))
        {
            std::cout<<"There are ablank character at index: ["<<i<<"]"<<std::endl;
            Sum++;
        }
    }
    std::cout<<"Number of Blank Numbers in this String '"<<Name<<"': "<<Sum<<std::endl;
    */

    /*
    char String[] = "I'm Sara Saad, Aspire to be an embedded Software Enginner.";
    int Lower_Char = 0;
    int Upper_Char = 0;

    for(int i=0 ; String[i]!= '\0'; i++)
    {
        if(std::isupper(String[i]))
        {
            Upper_Char++;
        }
        else
        {
            Lower_Char++;
        }
    }

    std::cout<<"There are ["<<Upper_Char<<"] of Upper Characters, and ["<<Lower_Char<<\
    "] in the String: "<<String<<std::endl;
    */

    /*
    char String[] {"i'm Sra, Ihave 4 Brother, 0 Sisters, 1nephew, 3 niece, 1 Uncle, 2aunts."};
    int Num_Digits = 0;

    for(int i=0 ; String[i]!= '\0' ; i++)
    {
        if(std::isdigit(String[i]))
        {
            Num_Digits++;
        }
    }

    std::cout<<"There are ["<<Num_Digits<<"] of Digit Numbers in this String'"<<String<<"'."<<std::endl;
    */

    /*
    char String[] = "Sara Saad Mahmoud Sobh";

    std::cout<<String<<std::endl;
    for(int i=0 ; String[i]!='\0' ; i++)
    {
        if(std::islower(String[i]))
        {
            String[i]  = std::toupper(String[i]);
        }
        else
        {
            String[i] = std::tolower(String[i]);
        }
    }

    std::cout<<String<<std::endl;
    */
   
    return(0);
}