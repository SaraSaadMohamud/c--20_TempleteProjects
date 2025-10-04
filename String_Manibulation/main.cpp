#include <iostream>
#include <cstring>
#include <string>

int main()
{

    /*
    char String1[] = "Sara Saad Mahmoud Sobh";
    char String2[] = "Aspire to be an Embedded software Enginner";

    std::cout<<"sizeof '"<<String1<<"' is: "<<(sizeof(String1))<<std::endl;
    std::cout<<"strlen '"<<String1<<"' is: "<<(std::strlen(String1))<<std::endl;

    std::cout<<"sizeof '"<<String2<<"' is: "<<(sizeof(String2))<<std::endl;
    std::cout<<"strlen '"<<String2<<"' is: "<<(std::strlen(String2))<<std::endl;
    */

    /*
    char String1[] = "Sara Saad Mahmoud";
    char String2[] = "Ahmed Saad Mahmoud";
    char String3[] = "Ahmed Saad Salem";
    char String4[] = "Sara Saad Mahmoud";

    if(std::strcmp(String1, String2) == 1)
    {
        std::cout<<"String1 Greater than String2!!."<<std::endl;
    }
    else if(std::strcmp(String1, String2) == -1)
    {
        std::cout<<"String2 Greater than String1!!."<<std::endl;
    }
    else
    {
        std::cout<<"String1 Equal to String2!!."<<std::endl;
    }


    if(std::strcmp(String1, String4) == 1)
    {
        std::cout<<"String1 Greater than String4!!."<<std::endl;
    }
    else if(std::strcmp(String1, String4) == -1)
    {
        std::cout<<"String4 Greater than String1!!."<<std::endl;
    }
    else
    {
        std::cout<<"String1 Equal to String4!!."<<std::endl;
    }

    if(std::strcmp(String3, String2) == 1)
    {
        std::cout<<"String3 Greater than String2!!."<<std::endl;
    }
    else if(std::strcmp(String3, String2) == -1)
    {
        std::cout<<"String2 Greater than String3!!."<<std::endl;
    }
    else
    {
        std::cout<<"String3 Equal to String2!!."<<std::endl;
    }
    */

    /*
    char String2[] = "Ahmed Saad Mahmoud";
    char String3[] = "Ahmed Saad Salem";
    int Num = 10;

    if(std::strncmp(String3, String2,Num) == 1)
    {
        std::cout<<"String3 Greater than String2!!."<<std::endl;
    }
    else if(std::strncmp(String3, String2,Num) == -1)
    {
        std::cout<<"String2 Greater than String3!!."<<std::endl;
    }
    else
    {
        std::cout<<"String3 Equal to String2!!."<<std::endl;
    }

    Num = 15;

    if(std::strncmp(String3, String2,Num) == 1)
    {
        std::cout<<"String3 Greater than String2!!."<<std::endl;
    }
    else if(std::strncmp(String3, String2,Num) == -1)
    {
        std::cout<<"String2 Greater than String3!!."<<std::endl;
    }
    else
    {
        std::cout<<"String3 Equal to String2!!."<<std::endl;
    }
    */

    /*
    char String[] = "Sara Saad Mahmoud Sobh";
    const char  *Result = String;
    char Target = 'a';
    int  count = 0;
    while(nullptr != (Result = std::strchr(Result,Target)))
    {
        std::cout<<"'"<<Target<<"' is found at index: "<<Result<<std::endl;
        Result++;
        count++;
    }
    std::cout<<"\nNumber of '"<<Target<<"' in the String: "<<count<<std::endl;

    */

    /*
    char String[] = "Sara Saad Mahmoud Sobh";
    const char  *Result = String;
    char Target = 'a';
    int  count = 0;

   Result = std::strrchr(String,Target);
   if(Result)
   {
        std:: cout<<Result+1<<std::endl;
   }
   */

   /*
   char String1[] = "Sara ";
   char String2[] = "Saad ";
   char String3[] = "Mahmoud";

   std::strcat(String1,String2);
   std::strcat(String1,String3);

   std::cout<<"My Name is: "<<String1<<std::endl;

   */

   /*
   char String1[200] ;
   char String2[] {"Embedded System is My Favourite Field in the Technechal Feiald"};
   char String3[200] = "now i learn Robtics!.";

   std::strcpy(String1,String2);
   std::strcpy(String3,String2);

   std::cout<<String2<<std::endl;
   std::cout<<String1<<std::endl;
   std::cout<<String3<<std::endl;

   */

   /*
   char String1[200] ;
   char String2[] {"Embedded System is My Favourite Field in the Technechal Feiald"};
   char String3[200] = "now i learn Robtics!.";

   std::strncpy(String1,String2,10);
   std::strncpy(String3,String2,10);

   std::cout<<String2<<std::endl;
   std::cout<<String1<<std::endl;
   std::cout<<String3<<std::endl;

   */

   /*
   std::string fullName;                     //Empty sting
   std::string Name {"Sara Saad"};           // Intialize with String
   std::string Name_ {Name};                 //intialize with other exciting string.
   std::string message {"Hello there",5};    // save after ignore first 5.
   std::string wired_Message (4,'e');        // repeate the character 4
   std::string Gretting {"Hello, World"}; 
   std::string Saying_Hello {Gretting,6,5};  // ignore 6character, then save 5, ignore the others


   std::cout<<fullName<<std::endl;
   std::cout<<Name<<std::endl;
   std::cout<<Name_<<std::endl;
   std::cout<<message<<std::endl;
   std::cout<<wired_Message<<std::endl;
   std::cout<<Gretting<<std::endl;
   std::cout<<Saying_Hello<<std::endl;
   
   */
  
    return(0);
}