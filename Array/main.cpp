#include <iostream>

int main()
{
    /*
    int Array[10];
    for(int i=0 ; i< 10 ; i++)
    {
        std::cout<<"Element["<<(i+1)<<"] = "<<Array[i]<<std::endl;
    }
    */

   /*
    int Array[10];
    Array[0]= 10;
    Array[1]= 20;
    Array[2]= 30;
    Array[3]= 40;
    Array[4]= 50;
    Array[5]= 60;
    Array[6]= 70;
    Array[7]= 80;
    Array[8]= 90;
    Array[9]= 100;

    for(int i=0 ; i< 10 ; i++)
    {
        std::cout<<"Element["<<(i+1)<<"] = "<<Array[i]<<std::endl;
    }
    */

    /*
    int Array[10] = {10,20,30,40,50,60,70,80,90,100};
    for(int i=0 ; i< 10 ; i++)
    {
        std::cout<<"Element["<<(i+1)<<"] = "<<Array[i]<<std::endl;
    }
    */

    /*
    int Array[10];
    for(int i=0 ; i< 10 ; i++)
    {
        Array[i]= (i+1)*10;
    }

    for(int i=0 ; i< 10 ; i++)
    {
        std::cout<<"Element["<<(i+1)<<"] = "<<Array[i]<<std::endl;
    }
    */

    /*
    int Array[]  {10,20,30,40,50,60,70,80,90,100};
    for(auto i : Array)
    {
        std::cout<<"Element = "<<i<<std::endl;
    }
    */

    /*
    int Scores[] {25,63,91,75,64,52,19,201,136};
    int Sum {0};
    for(auto i : Scores)
    {
        Sum += i;
    }
    std::cout<<"The Sum of Scores = "<<Sum<<std::endl;
    */

    /*
    int Scores[] {25,63,91,75,64,52,19,201,136};
    int Array_Size   = sizeof(Scores);
    int Element_Size = sizeof(Scores[0]);
    int Array_Elements = Array_Size / Element_Size;

    for(int i = 0 ; i<Array_Elements ; i++)
    {
        std::cout<<"Element["<<(i+1)<<"] = "<<Scores[i]<<std::endl;
    }
    */

    /*
    int Scores[] {25,63,91,75,64,52,19,201,136};
    int Array_Elements = std::size(Scores);
    for(int i = 0 ; i<Array_Elements ; i++)
    {
        std::cout<<"Element["<<(i+1)<<"] = "<<Scores[i]<<std::endl;
    } 
    */

    /*
    int Scores[] {25,63,91,75,64,52,19,201,136};
    for(auto i : Scores)
    {
        std::cout<<i<<std::endl;
    } 
    */

/*  
    char Name[] = {'S','A','R','A',' ','S','A','A','D','\0'};
    std::cout<<"My Name is: "<<Name<<std::endl;
    std::cout<<"Size of String : "<<sizeof(Name);
*/
    
/*
    char Name[10] = {'S','A','R','A',' ','S','A','A','D' };
    std::cout<<"My Name is: "<<Name<<std::endl;
    std::cout<<"Size of String : "<<sizeof(Name);
*/

/*
    char Name[10] = {"SARA SAAD"};
    std::cout<<"My Name is: "<<Name<<std::endl;
    std::cout<<"Size of String : "<<sizeof(Name);
 */

     char Name[] = {"SARA SAAD"};
    std::cout<<"My Name is: "<<Name<<std::endl;
    std::cout<<"Size of String : "<<sizeof(Name);

    return(0);
}