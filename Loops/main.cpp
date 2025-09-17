#include <iostream>

int main()
{
    /*
    std::cout<<"I Love C++!."<<std::endl;
    std::cout<<"I Love C++!."<<std::endl;
    std::cout<<"I Love C++!."<<std::endl;
    std::cout<<"I Love C++!."<<std::endl;
    std::cout<<"I Love C++!."<<std::endl;
    std::cout<<"I Love C++!."<<std::endl;
    std::cout<<"I Love C++!."<<std::endl;
    std::cout<<"I Love C++!."<<std::endl;
    std::cout<<"I Love C++!."<<std::endl;
    std::cout<<"I Love C++!."<<std::endl;
    */

    /*
    for(int i=0 ; i< 10 ; i++)
    {
        std::cout<<"I Love C++!."<<std::endl;
    }
    std::cout<<"Loop Terminated!."<<std::endl;
    */

    /*
    for(size_t i = 0 ; i< 10 ; i++)
    {
        std::cout<<"I Love C++!."<<std::endl;
    }
    std::cout<<"Loop Terminated!."<<std::endl;
    */

    /*
    size_t count =0 ;
    for(count ; count< 10 ; count++)
    {
        std::cout<<"I Love C++!."<<std::endl;
    }
    std::cout<<"Loop TErminated, and Counter reach to : "<<count<<std::endl;
    */

    //std::cout<<"size of (size_t) : "<<sizeof(size_t)<<std::endl;
/////////////////////////////////////////////////////////////// While Loop /////////////////////////////////////////////////////////////////
/*
    int Temp {30};
    while (Temp > 25)
    {
        std::cout<< "Open The AC!."<<std::endl;
        std:: cout <<"Temperature Degree : ";
        std::cin >> Temp;
        if (Temp <25)
        {
            std::cout<<"Close The Ac!!."<<std::endl;
        }
    }

*/

/*

    int Temp {30};
    while (1)
    {
        std:: cout <<"Temperature Degree : ";
        std::cin >> Temp;
        if (Temp <25)
        {
            std::cout<<"Close The Ac!!."<<std::endl;
        }
        else if (Temp > 25)
        {
            std::cout<< "Open The AC!."<<std::endl;
        }
        else
        {
            std:: cout<<"Loop will Terminate!."<<std::endl;
            break;
        }

    }
*/

    int choice;
    do 
    {
        printf("\n--- MENU ---\n");
        printf("1. Say Hello\n");
        printf("2. Say Goodbye\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
         {
            case 1:
                std::cout<<"Hello!\n";
                break;
            case 2:
                std::cout<<"Goodbye!\n";
                break;
            case 3:
                std::cout<<"Exiting...\n";
                break;
            default:
                std::cout<<"Invalid choice. Try again.\n";
        }

    } while(choice != 3);  

    return(0);
}