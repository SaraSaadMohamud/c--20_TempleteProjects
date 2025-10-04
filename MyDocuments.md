*
#include <iostream>
Built in Function include the implementation of input output function as (cout, cin,....)

*
std::
Tell the compiler that the next is the built in function you will find it defination in the library which i include .

*
using namespace std;
Replacing the starting with std:: in each line in your code.
it is common to use in the small project, but it is better to use std::

*
comments: use to write a documents or note on your code without compiling by the compiler.
1: Single Comment ==> //  comment
2: Multi Comment  ==> /* comment */ 

* Errors and Warnings
there are three types of errors...
1: compiler / Syntax error ==> Error in the language Rules as ; 
// std::cout<< "Hello Sara, How are you!" << std:: endl
2: Run Time Error ==> the compiler build successfully, but the error is during run prossecc as divide on zero, the program will crash.
//auto result = 20/0;
3: warning ==>the error is a logical error .


*
Any statment in c++ must end with semicolon;
the program build by the compiler from the top to the button.

*
int Number1 = 13;  ==>  int Number1 {13};

*
std::cout<<  ==> print data to the concole
std::cin>>   ==> Reading the data frin the console.
std::cerr    ==> Print error to the console.
std::log     ==> print log message to the consle.

*
if you want to enter multi inputs at the same line you can make this 
cin >> firstInput>> SecondInput>> TirsInput>>.....

* if you want to enter a space in your input how can you fix it....?
by using getline built in function enable you to enter spaces in your input without any errors.
std::getline(std::cin,Full_input);


* Difference Between core Feature & Std Library & STL
 ​Core Feature (C++ Language Core)

    ​What it is: The ​basic building blocks of C++ itself (syntax, types, loops, functions, classes, etc.).
    ​** Provided by:** The ​C++ language (not libraries).
    ​Examples: int, if, for, class, new, try/catch, templates.

🔹 ​Standard Libraries (Std Libraries)

    ​What it is: The ​official, standardized set of libraries that come with C++ (like I/O, strings, containers, threading).
    ​Provided by: The ​C++ Standard (e.g., C++11, C++17, C++20).
    ​Includes: I/O (<iostream>), strings (<string>), containers, algorithms, threading, filesystem, ​and the STL.
    ​Examples: std::cout, std::string, std::vector, <thread>, <filesystem>.

🔹 ​STL (Standard Template Library)

    ​What it is: A ​subset of the Standard Libraries focused on ​generic data structures and algorithms using templates.
    ​Provided by: The ​C++ Standard Library.
    ​Includes: Containers (vector, map), Algorithms (sort, find), Iterators.
    ​Examples: std::vector, std::sort, std::map.

🔍 ​Remember:

    ​Core features = How you write C++.
    ​Standard Libraries = What tools you can use.
    ​STL = A powerful part of those tools for data and algorithms.


✅ Category	of Data types in C++

​Fundamental	    int, float, char, bool	                Basic values like numbers and characters.
​Derived	        array, pointer, reference, function	    Building blocks for complex operations.
​User-Defined	    struct, class, enum, union	            Custom data organization.
​Void	    	    No value / no return


🔢 Common Number Systems

Number System	Base	Digits                  Used	        Prefix	Used By
​Binary          2	     0 , 1	                 0b or none	     Computers, electronics
​Octal	         8	     0 – 7	                 0	             Older systems
​Decimal	     10	     0 – 9	                 none	         Everyday use
​Hexadecimal	 16	     0 – 9, A(10) – F(15)	 0x	              Programming, memory addresses


🔤 What is a Variable in C++?

A ​variable in C++:

    Has a ​name (also called an ​identifier),
    Has a ​data type (e.g., int, float, char, etc.),
    Occupies a certain amount of ​memory,
    Can hold a ​value that can be ​read and modified (i.e., it's variable!).

Think of a variable as a ​container for data.
✅ Basic Syntax to Declare a Variable

dataType variableName;  // declaration

You can also ​initialize it (assign a value at the time of declaration)

dataType variableName = value;  // declaration + initialization


📌 Rules for Naming Variables in C++

    ​Must begin with a letter (a-z, A-Z) or underscore _.
    ​Can contain letters, digits (0-9), and underscores.
    ​Cannot start with a digit.
    ​Cannot be a reserved keyword (like int, return, class, etc.).
    ​Case-sensitive: age and Age are different variables.
    Should be ​meaningful (for readability).

🧠 Common Data Types & Example Variables
Data Type	Description	                        Example Variable
int	        Integer (whole number)	            int count = 10;
float	    Floating-point number               (decimal)	float pi = 3.14f;
double	    Double-precision float	            double distance = 123.456;
bool	    Boolean (true/false)	            bool isActive = true;
string*	    Text (requires #include <string>)	string name = "Alice";



int Sum = 10 * 20; ==> int Sum {10 * 20}; ==> int Sum (10 * 20);
int sum {}; ==> int sum = 0;

* to assign data two variable you can makeit with three ways:
1: Assigmnet Operator ==> int Number1 = 10;
2: Curle Pracets ==> int Number1 {10};
3: Round Practs ==> int Number1(10);

* Modifers signed and Unsigned 
you can useunsigned to store only positive numbers
you can use signed to store positive and negative numbers

 Note signed and unsigned use only with integer data type, can't use with fraction
 Ex: unsigned float = 3.14 // Compiler Error

 signed int Number1 = 10  ==>  int Number1 = 10
 unsigned int Number1 {-15} ==> Compiler Error


 * Fraction Data Types
 1: float      ==> 4                                        ==> 7
 2:double      ==> 8                                        ==> 15
 3:long double ==> depends on the compiler may be 12 or 16  ==> +15

* Note 
 devision fraction number on Zero will give you infinty Ex 12.5 / 0 = inf.
 division zero on zro give you nan Ex 0.0/0.0 = nan.
 to insure that is afloating number you can use a safix to tell that {f} ex float num = 12.0324f;

 #include <iomanip>	 inslude the definition of std::setprecision
std::cout << std::setprecision(20); // control the percision that displat by cout
الفائدة	لطباعة أرقام بدقة عالية جدًا، مفيد في الحسابات العلمية أو عند الحاجة لرؤية كل الأرقام الدقيقة

e-11 = 10 *exp(-11)

* Boolin Data type
Use to store one of two state True or false 
True  whuch means 1
false which means 0
boolean stroe in 1 byte at the memory.

*Note
if you want the compiler to display True instead of 1 , or false instead of 0
you should  use this function 
std::cout<<std::boolalpha

* characters and Texts
char ==> data type use to save character in the memory
char var = 65;
std::cout<<var;  ==> A;

** if you want to print the data that store in char data type use (static_cast<int>)
std::cout<<static_cast<int> (var)


* auto type
 when you want the compiler to deduce the Type of data you will store 


 * Operators in c++

 1: Arithematic Operators...
 * Addition           ==> use to get the sumation of two numbers  Ex: Result = 10  + 20;  // Result = 30;
 * Subtraction        ==> use to get the Subtract of two values   Ex: Result = 100 - 20;  // Result = 80;
 * Multipliction      ==> use to get the multiple of two Numbers  Ex: Result = 20  * 5;   // Result = 100;
 * Division           ==> use to get the devision of two numbers  Ex: Result = 20  / 5 ;  // Result = 4;
 * Reminder           ==> use to get the carry after the devision Ex: Result = 10  % 3 ;  // Result = 1;
 * Post decrement     ==> use to Subtract 1 from the Number       Ex: Result--;           // Result = Result - 1;
 * Pre decrement      ==> use to Subtract 1 from the Number       Ex: --Result;           // Result = Result - 1;
 * Post increment     ==> use to add 1 from the Number            Ex: Result++;           // Result = Result + 1;
 * pre increment      ==> use to add 1 from the Number            Ex: ++Result;           // Result = Result + 1;


 2: Assigment Operator...
 use to assign a new value to  varaible
 int Num = 10;
 Num += 10;  ==> Num = Num + 10;
 Num -=20;   ==> Num = Num - 20;
 Num *=5;    ==> Num = Num * 5 ;
 Num /=3;    ==> Num = Num / 3 ;
 Num %=2;    ==> Num = Num % 2 ;


 3: Relational Operators....
 Use two compare between Two Values and return boolean result True, False
 * Greater than               >       Number1 > Number2  ;
 * less than                  <       Number1 < Number2  ;
 * Greater Than or Equal      >=      Number1 >= Number2 ;
 * less than or equal         <=      Number1 <= Number2 ;
 * Equal                      ==      Number1 == Number2 ;
 * Not Equal                  !=      Number1 != Number2 ;

 4: Logical Operators...
 use to compare multi conditions in the same statement return True, false

 * Logical AND                &&    the Two values must be ones two return 1.                           Ex: 10 && 0 = 0, 10 && 15 = 1, 0 && 0 = 0
 * Logical OR                 ||    the one value at least must be ones two return 1.                   Ex: 10 || 0 = 1, 10 && 15 = 1, 0 && 0 = 0
 * Logical NOT                !     Reverce the Value if it 1 it will be 0 , and if it 0 it will be 1.  Ex: !10 = 0    , 10 !1=0     , !0= 1

🔢  ​Operator Precedence

Definition:
Operator precedence defines the order in which different operators are evaluated in an expression. Operators with ​higher precedence are evaluated ​before those with lower precedence.

🔁 ​Associativity

Definition:
When two or more operators with the ​same precedence appear in an expression, ​associativity determines the order in which they are evaluated. It can be:

    ​Left-to-right (left associative) – most common.
    ​Right-to-left (right associative) – e.g., assignment and unary operators.

Precedence	Determines which operator is applied first in an expression.
​Associativity	Determines the order of evaluation when operators have the same precedence (left or right).


Precedence	Operator	                Description	                                                        Associativity

1	        ::	                        Scope resolution	                                                Left-to-right
2	        () [] . -> ++ --            (postfix)Function call, array, member access, postfix inc/dec	    Left-to-right
3	        ++ --                       (prefix) + - (unary) !* & (address-of) sizeof	Unary operators	    Right-to-left
4	        .* ->*	                    Pointer-to-member	                                                Left-to-right
5	        * / %	                    Multiplication, division, mod	                                    Left-to-right
6	        + -	                        Addition, subtraction	                                            Left-to-right
7	        << >>	                    Bitwise shift	                                                    Left-to-right
8	        < <= > >=	                Relational operators	                                            Left-to-right
9	        == !=	                    Equality operators	                                                Left-to-right
10	        &	                        Bitwise AND	                                                        Left-to-right
11	        ^	                        Bitwise XOR	                                                        Left-to-right
12	        |	                        Bitwise OR	                                                        Left-to-right
13	        &&	                        Logical AND	                                                        Left-to-right
14	        ||	                        Logical OR	                                                        Left-to-right
15	        ?:	                        Ternary conditional	                                                Right-to-left
16      	= += -= *= /= %= etc.	    Assignment operators	                                            Right-to-left
17	        ,	                        Comma operator                                                      Left-to-right


* Note 
if you  want to  make an operation first and ignore the precedance rule , you can put it betwwen ()....
because () has the first precedance to execute.


* Output Formating
1: std::endl;   ==> select a new line ...

2: std::flush   ==> make an immedatily sending of data to the device that connect with, if you want the data to send directry to the memory.

3: std::setw()  ==> sets the ​minimum field width to n characters for the ​next output operation only.
                ==> If the content being printed is ​shorter than n, it will be ​right-aligned by default and padded with ​whitespace on the left.
                ==> If the content is ​longer than n, it will be printed in full — the width setting will ​not truncate the output.
                ==>common Usage: Formatting tables or columns in console output, Aligning numbers or text for better readability, Printing  fixed-width fields (e.g., in reports or logs).
                ==> Should include this library <iomanip>

4: std::Rigth   ==> justify the data to print from the Rigth.
5: std::Left    ==> justify the data to print from the .
6:std::internal ==> it is importand when you use std::setw, std::Rigth, and Negative Number... 
                ==>so the sign will be in the left, and the numberwill be in the rigth , so we use std::internal to fill the position between number and the sign to improve th output formate.
            
7: std::setfill     ==> use to fill the empty position after using std::setw, with special charecter.
8: std:;boolalpha   ==> use to print the output as a string instead of integer,which mean print true  instead of 1 , and false instead of 0.
9: std:: showpos    ==> use two show the sign of the value if it positive will print in the front +. and if it negative will print - .

10: std::dec, std:: oct, std::hex  ==> use two show the value  that you print one the standared of number syetem that you select.
                                   ==> this std::dec , std::oct, std::hex ... only work with the integer numbers, it doesn't has any change on fraction number.

11: std::showbase                  ==> use two show the base of the value that shown on the terminal
                                   ==> can be (10)Decimal, (8)Octal, (16)Hexadicemal, (2)Binary.   

12: std::uppercase    ==> to display the character with upper case formate.
13: std::lowercase    ==> to display the character with lower case formate.  

14: std::scientific   ==> use if you want to print the fraction number with e, E  ex:  1.234560e+02  1.234560E+02
15: std::fixed        ==> use to print the fraction number with normal form without ant expontion, 
دايما هيكون ف علامه عشريه حتى لو الرقم ثابت مفيش كسور      
16: std::defaultfloat ==> print the Number with normal form

17: std::showpoint    ==> use to force the output to include (,) whether if there are a fraction or not.


std::setw, setfill, left, right, internal, setprecision, boolalpha, showpos, showbase, uppercase, lowercase	<iomanip>
std::endl, std::flush, std::dec, std::oct, std::hex	<iostream>


 ​** std::setw() مع std::setfill()** لتنسيق الجداول أو الحقول الثابتة.
 ​** std::fixed + std::setprecision()** للتحكم في دقة الأرقام العشرية.
 ​** std::scientific** للأرقام العلمية (مثل الفيزياء والهندسة).
 ​** std::boolalpha** لطباعة true/false بدلًا من 1/0.
 ​** std::showpos** لإظهار علامة + للقيم الموجبة.


* some built in Libarary...
1: #include <limit>

/* 
    for more information go to this link
    https://en.cppreference.com/w/cpp/types/numeric_limits.html
*/

use to print the max an dthe min numerical value can store in this data type..
Ex: std::cout<<std::numerical_limits <short>::min()::std::endl;
Ex: std::cout<<std::numerical_limits <unsigned long long>::min()::std::endl;

can use only to get the number of digit can store in this data type
Ex: std::cout<<std::numerical_limits <short>::digits<<::std::endl;

2: Math Function....
#include <math>...
/* for more information */

https://cplusplus.com/reference/cmath/#google_vignette

#	Function	Header	    Description	Example	Output
1	std::floor	<cmath>	    Rounds ⬇️ down to nearest integer	std::floor(3.7)	        3
2	std::ceil	<cmath>	    Rounds ⬆️ up to nearest integer	    std::ceil(3.2)	        4
3	std::abs()	<cmath>	    Absolute value (positive magnitude)	std::abs(-5.5)	         5.5
4	std::cos()	<cmath>	    Cosine of angle (in radians)	    std::cos(0)         	 1
5	std::sin()	<cmath>	    Sine of angle (in radians)	        std::sin(0)         	 0
6	std::tan()	<cmath>	    Tangent of angle (in radians)	    std::tan(0)	             0
7	std::pow()	<cmath>	    Power: x^y	                        std::pow(2,3)	         8
8	std::log()	<cmath>	    Natural log (base e)	            std::log(M_E)	         ~1
9	std::sqr()	❌ None	  ❌ ​Not standard — did you mean      std::sqrt() or x*x?	Use std::sqrt(x) or x*x	—
10	std::round	<cmath>	    Rounds to nearest integer	        std::round(3.6)	         4


** important Note 
compiler doesn't jave the ability to do operation on data types that are less than int as char and short, if ther eare these data type it make automatic a implicite casting for these data type to be int.
Ex: 
char Number1 = 10;
short Number2 = 20;
(int)10 + (int)20; 


/*******************************************************************************************************************************************/

/****************************************** Decision Making or Conditions *******************************************/
use to control the flow of your code, when you want your code to execute untile a condition of some suitations.

1: If Condition
if the condition is true which mean, return 1 , the code will be execute..
if the condition is false, which mean it will return 0, the if statetment will be terminated.
* case 1 ==> the code is execute onlt if the condition is true, 
if(condition)
{
    //code
}
* case 2 ==> there are a code will execute  if the code is true, and another code will execute if the condition is false...
if(condition)
{
    //code will execute in the true case
}
else
{
    //code will execute if the condition is false
}

* case3 ==> if there are  multi state can be found, these states related to the same process
if(condition1) 
{
    // code if the condition1 is true
}
else if(condition2)
{
    //code that execute if the condtion2 is true and condition1 is false.
}
else
{
    //cose that execute if the condition1, and condition 2 are false
}

* else should be the last option after if and number of else if you want..

/////////////////////////////////////////////////////////////////////////////////////////////////////////////

2: switch 
..... Another type of tool use to control the flow of code 
* take a interger value 
* doesn't work with fraction numbers
* it not better to use condition with 
* faster tha if condition, because the compiler jump to the valid case directly
* common use with the statement that has multi options can be found in this programm.
* defult = else in if statement, but defult can but in any place inside switch block, so should break at the end for protection.
* break use to force the compiler to terminate the switch case afterexecute the true case, and if you don't but it the compiler will execute all cases after the true case.

switch(state)
{
    case statment1 :
    //code
    break;

    case statment2 :
    //code
    break;
    .
    .
    .
    .
    default:
    //code
    break;
}

* Ex:
switch(operator)
{
    case '+':
    //code
    break;

    case '*':
    //code
    break;

    case '-':
    //code
    break;

    case '/':
    //code
    break;

    defult:
    //code
    break;
}

* note 
if you have multi case has the same executed code that will run in the true case, you can make this..
switch(state)
{
    case statement1:
    case Statement2:
    case Statement3:
      // code will execute if case1 , or case2 , or case3 is true
    break;
}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

3: Ternary Operator
Aother type of Code flow Controlling
it is powerfull when the code that will execute in the true or false is a one statement 

result = (condition) ? True : False;

* Ex: 
int Number1 = 10;
int Number2 = 20;
(Number1 > Number2)?std::cout<<"Number1<<std::endl; : std::cout<<"Number1<<std::endl; 

/****************************************************************************************************************************************/

/////////////////////// ////////////////////////////// loops /////////////////////////////// //////////////////////

use when you have a block of code that you want to repeate many times
there are deifferent types of looping that you can use depending on the state that you have..

1: For Loop: use when you know the number of iteration you want to repeate...
* intialize counter : use to intialize the begin of iteration.. 
* condition         : that use to terminate the loop after reach to the numper of repetation that you want..
* Action            : make the counter move fron the start to the end with specil sequance..
* body              : which include the code you want to repeate..

the block of code will execute untile the condition become false..
if the condition is false from the beginning the loop will terminate without any executing to this block code..

for(intial ; condition ; action)
{
    //code
}

Ex:
for(int i = 0 ; i< 10 ; i++)
{
    std::cout>>" Welcome Employee <<(i+1)<<std::endl;
}

* Notes :
the counter scope is inside only for block, can't use out side it becuase it is define only inside..
if you wan't to use outside the for block you should define it out side..

Ex: 
int count = 0;
for(count ; count<10 ; count+=)
{
    std::cout>>count<<std::endl;
}

size_t: data type use when you want to define a positive number..
size of this data type: depends on the compiler, common be 8 bytes..
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
Use when you want to repeate block of code under Special case or condition, and you don;t know the Number of iterations you will repeate.

* The Most common logical error when you use while to make it infinte loop, becuse you forget to update the value that will make the condition false.

while(condition)
{
    //code
    //action
}

Ex:

int count = 0 ;
while(count < 10)
{
    std::cout<<" I Love C++!."<<std::endl;
    coun++;
}

* you enter the loop an dexecute the code only when the condition is true.

/******************************************************************** do while *************************************************************/
is the same concept with while, but it has only one different ..

in While loop: if the condition is false you don't join tto the loop and execute the code, loop will Terminatr...

in do While  : the code will execute at least one  ==> if the cndition is false from the beganning the code aill execute one time.
                                                   ==> if the condition true, the code will execute untile the code will be false, so the loop terminate.


do{
    //code
}while(condition);

int Age = 0;
do
{
    std::cin>>Age;
    std::cout<< "Welcome !.""srd::endl;

}while(Age > 21);

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/***************************************************** Break , Continue Statements ***************************************************/
Break   : Use to terminate the loop, under a condition..
Continue: Use to terminate the loop under a condition..

You should use Break, Continue inside  a condition because if you but them without...
Break   : will Execute the code jucst one Time and will Terminate, so there is no meaninig of using loop..
Continue: will escape the code of execute so nothing will execute!!..

Ex:
while(Temp > 25)
{
    std::cout<< "Open The AC!."<<std:: endl;
    if(Temp > 45)
    {
        std::cout<<"Dangerous case !!"<<std::endl;
        break;
    }
}

for (int i=0 ; i<10 ; i++)
{
    if (i == 5)
    {
        continue;
    }
    std::cout<<(count+1)<<"I Love C++!."<<std::endl;

}

* Note 
break stetment use onlt in two cases at C++
1: with looping to Terminate the loop.
2: with switch to terminate the switch case.

* can't use with if Condition without one Looping types...

/*****************************************************************************************************************************/

/////////////////////////////////////////////////// Array ////////////////////////////////////////////////////
use if you want to define group of data together...
use to define group of data from the same type...
the data store in the memory after each other untile reach to the end elemnet.

// define an Array with given a values for the elements
data type Array_name[size/ number of element] = {elemnet1, element2, element3,....};

// Declare an array
data type Array_name[size];
this array take a locations at a memeory with the size of array and these location full of garpage values..

Ex: 
int Salary[10] = {1000,2000,3000,4000,5000,6000,7000,8000,9000,10000};
we take a 40 byte of memory to define this array and the store from the 1000 sequantialy to 10000.

int Salary [10];
we take also 40 byte of memory but these memory take a garpaghe value.

to have an access to the Array Elements.. there ara somthing called index that mention to the number of elemnt in the array
index start from 0 , last element has index = size - 1;


// define a value to the array Elements:
1: when you define it at the memory...
short Age[5]= {20,22,25,27,18};
2: Element by Elemant
Array_Name[index] = value;

* How can you print the Array Elements?
you can use the looping concepts if you want to print the Element of The Array
always use the For Loop, because you now the number of Array elements, which = number of iterations
the counter should start from 0 because index = 0 is the first element in the Array

int Array[10]= {10,15,20,25,30,35,40,45,50,55};
for(int i = 0; i<10 ; i++ )
{
    std::cout<<"Element[ "<<(i+1)<<" ] = "<<Array[i]<<std::endl;
}

// write : Array[i] = value you want to write.
// Read  : Varible that store the Data you read in = Array[i];

* you can intialize the Array without select the Size in one case if you intialize the Elements.
int Array[]  {10,20,30,40,50}
for(auto i : Array)
{
    std::cout<<"Element[ "<<(i+1)<<" ] = "<<Array[i]<<std::endl;
}

* ​Range-based for loop
Supported Start from C++11.
range: هو المجموعة اللي هتعدّي عليها → هنا Array
​declaration: متغير جديد (i) هيأخذ قيمة كل عنصر في المجموعة ​بالتتابع

*const Modifer 
when you want to prevent any one from changing at the Data, make it fixed can't change 

Ex: 
const int Array[] {10,20,50,30,80};
if you try to make these Array[2] = 23;.... it will give you a compiler Error, because it's a fixed data store at Read only memory can't overwrite on it.


How can you get the Size of Array?
1: Array Data Type * Number of Elements
EX: int Salary[15] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15};
int Size = sizeof(int) * 15 = 4 * 15 = 60Bytes.

2: std::size(Array_Name)
this way give you the number of elemnets.
bebfit of it it count the size during the run time.
it is avalible stat of C++17.
EX: int Salary[15] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15};
std::cout<<std::size(Salary)<<std::endl;

3: EX: int Salary[15] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15};
int Array_Size = sizeof(Salary);
int Element_Size = sizof(Salary[0]);
int Number_Elemetns = Array_Size / Element_Size;

/*******************************************************************************************************

********************************************** Array of Characters***************************************
use to define a string in c++
the compiler now the string you want to store is terminated when he find the null Termination, so there ara differents ways to make that

1: char Array[] {'S','A','R','A','\0'};
in this case the compiler will count the size = 5 , and you should but the null Termination if you use the single Quates.

2: char Array[5] {'S','A','R','A','\0'};
you didn't but the Null Terminator in the array, but store a location for it , so it auto putting by the compiler.

3: char Array[] {"SARA"};
You don't but a null Termination , but using the double quate which make the compiler put it autimatically.

* C++ allowing print the Array of characters or Strings directlly without using a loop
std::cout<<"Name is : "<<(Array)<<std::endl;

* if you will calculate the size of string it calculate the null termination with them

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/**************************************************** ARRAY Bounds **************************************************/
if you try to acces an address out of you range...
the compiler will accept this in the build proccess, but it is very dangrous...
1: access different location  change the data that can be store fo another programm, so the data will corrapted.
2: it will give you  agarpage value ..
3: somtimes the program crash, and Terminated, when the location you try to access is crazy...

* So be carefule from Bounds  when you access the Array.

/********************************************************************************************************************************************/

/////////////////////////////////////////////////// pointers ////////////////////////////////////////////////
Pointers is a special Type of Variale that Use to Store Address of other Variables.

* How can you Decleare and use Pointers?
data type * Pointer_Name;
Data Type: the Size of Value that Store it's address.
* : to teel the compiler that is a pointer so store address in it, not avariable.
Pointer_Name: name will use to access that address you store in the Memory.

Ex: int *ptr; ... : ptr is a pointer point to address of int data type.
NULL = 0 , but use with Pointer to mention there is apointer not a variable 

Ex: double *ptr = nullptr;
ptr is a Null Pointer which mean that is not an address store inside.

Ex: float *ptr;
ptr is apointer store a garpage address, called wild Pointer 

* Note : 
it is invalid to have a wild pointer in your code, because it enable you access garage address that may be store for another program with indirect method.

if you don't know the address you will stroe inside, you can decleare it as a Null pointer, and update it laterly.

Types of Pointer : 
1: wild Pointer: pointer has a garpage address, may be 0, or any address.

2: Null Pointer : Pointer point to address 0.

3: Danglning Pointer: Pointer point to Temporary Address, which mean after Special State, You don't have the permission to access, an onther program can take the access for that..

also it prevent to have a Dangling Pointer in Your Code, because it can make inhabit behavior.

so convert the Dangling Pointer to Null Pointer when you loss the Access of this Address.

int *ptr = 0x4002500;
0x4002500 : Address of Location at a memeory.

int Age = 22;
int *ptr  = & Age;
&: use to access the address, not the value.

* Variable Store Data, Pointer Store the Address of This Data.

* Noteeeeeeeeeeeeeeee
Pointers has Fixed Size store at in the Memory, don't depend on the Type of Pointer, or Type of the Variable that point to it address.
Only Depends on the Architecture Pointer Size = Size of Address Bus, most common = 8bytes, or 4byte.... and this size fixed for the same platform.

Ex: 
int * ptr1 = 0x40000;
long long *ptr2 = 0x40004;
double *ptr3 = 0x40000c;
char * ptr4 = 0x40014;
sizeof(ptr1) = sizeof(ptr2) = sizeof(ptr3) = sizeof(ptr4) = Platform Address Buss.


* How can you access the Pointer?
it depends on what is the thing that want to access
Address : you can access the Address by using the Pointer Name.
Data Stor in this Address: By using the Derefrance Operator *, which mean you need to access the Data Store in this address.


/////////////////////////////////////////////////////// pointer to Character //////////////////////////////////////////////////////
you can use the pointer to define a string..
but make sure, define a string by pointer make it constant can't update on it, because it store it at read only memory

so there are three typres to define a string in c++
1: Array of Character, Most Common.
2: pointer, const string can't change on it.
3: std::string, include <string>  library.

if you want to access the string Write the Name of ptr, if you put derefrance operator  you will access first character only..

char *ptr = "Hello";
std::cout<<ptr;   // Hello;
std::cout<<*ptr;  // H 
if you want to print the string with * operator you will need to use aloop Terminate with null Termination.



Memory Layout
1: ROM, READ ONLY MEMORY include number of segments
* Text/ code Segemnt : use to stroe your code inside.
* rodata: use to store constant variables.
* data: use to store global variable intialized with value.

2: RAM: Random access Memory.
* data: copy of .data at ROM.
* .bss: use to  store global variable notintialize, or intialized with 0,
* stack : use to store local variables.
* Heap: use to store daynamic data,

* if you want your pointer to store at the Heap instead of stack, you can use (new) Operator.
int * ptr = nullptr;
ptr = new int ;
new : the compiler understanding that he will store this pointer at the Heap.
int : the data types that the pointer access.

somtimes you need to store at the heap instead of stack , becuse the control of life cysle in the Heap is by the developer when he kill it, but in the stack the lifetime terminate with the code mechanism.

after finish your work on this areaon Heap, you can delete the access on it be using (delete).
make sure after deleting the dynamic allocated Memory don't forget to restart the pointer to the Null.

Access Dynamic Memory 
1: new + Data Type, to select a n area at Heap with data type size.
2: delete: to delete the area you select in the Heap to be free for another program to use.


if you want to intialize a date at the location of memory stored in the Heap..
int *ptr = nullptr;
ptr = new int (Value);


if you try to access wild pointer [garpagh, data coraption, crash]
if you try to accesss Null pointer programm will crash.

* Node to avoid any crsh or , unpredict behavior of pointer 
you should check about it before using 

int var = 20;
int *ptr = &var

if(ptr == nullptr)
{
    std::cout<<"Invalid Behavior!"<<std::endl;
}
else
{
    *ptr = 50;
    std::cout<<*ptr<<std::endl;
}



* if you want to allocate a large space of memory and you don't know if the memory has enough location for or not
if there ara a space it will save, if there are not the memory will crash

How to avoid the crash of the program , i mean you the compiler will save location until the meory complete and stop without crashing?
There are two Ways to avoid crashing

1:Exception
by using try, catch
for(int i=0 ; i<10000 ; i++)
{
    try{
    int *ptr = new int ([1000000000]);
    }catch(std::exception& ex)
    {
        std::cout<<caught exception overslaves: "<<ex.what()<<std::endl;
    }

}

2: std::nowthrow

for(int i=0 ; i<10000 ; i++)
{
    
    int *ptr = new(std::nothrow) int [1000000000];
    if(nullptr != ptr)
    {
        std::cout<<"Data allocated!"<<srd::endl;
    }
    else
    {
        std::cout<<"Data allocated failed!"<<srd::endl;
    }

}


* Different method of Null pointer Safty
1:
if(nullptr == ptr)
{
    // invalid Address
}
else
{
    // code
}

2: 
if(nullptr != ptr)
{
    //code
}
else
{
    //invalid Address
}

3: 
if(ptr)
{
    //code
}
{
    //invalid Address
}

4:
if (!(ptr == nullptr))
{
    //code
}
else
{
    //invalide
}


/***************************************** Dynamic Arrays *************************************/

how to define an array at the Heap Segment?
1:
int *array = new int [size]; // define array with garpage values.
2:
int *Array = new double [size] {} // define an array with 0 values
3:
int *Array = new float [size]{12.5, 15.5,19.5,....};

for(int i=0 ; i<size ;i++)
{
    std::cout<< Array[i]<<std::endl;
}

or

for(int i=0 ; i<size ;i++)
{
    std::cout<< *(Array+i)<<std::endl;
}

/********************************************************************************************************************************************************/
///////////////////////////////////////////////////////////////////////// Referances ////////////////////////////////////////////////////////////////////

is an alias variable that can use to refrance the original variable, and use this alias in the same way that you use the original variable

* Definition the Referance in C++
1:
int main_variable = 10;
int & Referance_Variable = main_variable;

2: 
double main_var {13.5};
double & referance_var {main_var};

* The Address of the Main Varible = the Address of the Referance Variable.

* if you change at the Referance variable's value, the change will be also being at the Main Variable's value.

* if you change at the main variable's value, the change will be also being at the Referance Variable's value.


Feature	                Pointer (*)	                                Reference (&)
​Definition	             Variable holding a memory address	         Alias (another name) for a variable
​Declaration	         int* ptr;	int& ref = x;                    (must initialize)
​Initialization	         Optional at declaration	                  Required at declaration
​Reassignment	         Can point to different objects	              Cannot be changed to refer to another
​Nullability	         Can be nullptr	                              Cannot be null
​Arithmetic	             Supported (e.g., ptr++)	                  Not supported
​Indirection Levels	     Pointers to pointers possible	              No references to references
​Syntax Simplicity	     Requires *, & to dereference/get addr	      Acts like normal variable
​Use in Functions	     Flexible, can pass nullptr	Cleaner, safer    no need for addresses


✅ When to Use What?

    ​Use References when:
        You want a clean, alias-like way to access or modify a variable (especially in function parameters).
        You don't need to rebind or reassign.
        You want to avoid pointer syntax complexity.

    ​Use Pointers when:
        You need to work with ​dynamic memory allocation (new/delete).
        You need to ​reassign what you're pointing to.
        You need ​optional parameters (use nullptr).
        You need ​pointer arithmetic (e.g., arrays, low-level manipulation).

we can act the referances as a const pointers.


/* const modifer with Referances
you can use const with referances to avoid refrance variable of chage in the main variable 
the main variable just has the responsopiltiy for change, vo referance or pointer can change if you use connst with them .


/****************************************************************************************************************/
//////////////////////////////////////////// character Mainabulation /////////////////////////////////////////////

#include <cstring>
1:check if the character is alphanumerical
alphanumerical : alphapitics from [a:z], numbers from[0:9]
std::isalnum(data)...
if the value is alphanumeric you will get value different of zero.
if the value isn't alphanumeric you will get value = 0.


2:check if the character is alphabitic
alphabitic:characters from[a:z].
std::isalpha(data)...
if the value is alphabitic you will get value different of zero.
if the value isn't alphabitic you will get value = 0.


3:chaeck if the character is black character or not.
blank: space
std::isblank(data)...
if the value is blank you will get value different of zero.
if the value isn't blank you will get value = 0.


4: check if the character is uppercase
std::isupper(data)...
if the value is upper you will get value different of zero.
if the value isn't upper you will get value = 0.


4: check if the character is lowercase
std::islower(data)...
if the value is lower you will get value different of zero.
if the value isn't lower you will get value = 0.


4: check if the character is digit
std::isdigit(data)...
if the value is digit you will get value different of zero.
if the value isn't digit you will get value = 0.


4: Turn the character to the  uppercase
std::toupper(data)...
if the value is upper you will get value different of zero.
if the value isn't upper you will get value = 0.


4:Turn the character to the  lowercase
std::tolower(data)...
if the value is lower you will get value different of zero.
if the value isn't lower you will get value = 0.

/************************************************************************************************************/

////////////////////////////////////////////// String Manipulation //////////////////////////////////////////

1: Get the Length of Sring..
* sizeof: get the Whole Length and add null Termination to.
* strlen: get the Whole Length without Null Termination.

2: Compare two Strings Together..
* strcmp(string1,string2)...
return [1] : if the String1 is Greater than String2.
return [-1]: if the String2 is greater than String1.
return [0] : if the String1 egual to String2.

3: Compare Special number of Characters in the String
* strncmp(string1,string2, length)...
return [1] : if the String1 is Greater than String2.
return [-1]: if the String2 is greater than String1.
return [0] : if the String1 egual to String2.

4:find first occure for special acharacter in a string.
* strchar(string,char);
If the character is found → returns a pointer to the first occurrence of c in str.
If the character is not found → returns NULL.
you should make another pointer to sav the result at, to avoid change in the main string.


5: find the last occure of a special character in a string.
* strrchar(string,char);
If found → returns a pointer to the last occurrence of c in str.
If not found → returns NULL.

6: if you want to concatnation a string to aonther string from the end
* std::strcat(mainString, addingString);
join adding string to the main string.

7: if you want to copy a string
* std::strcpy(destinationString, SourceString);
Source String will copy to Destination String.

8:if you want to copy spacific number of characters only, noy the whole String.
* std::strncpy(destinationString, SourceString, num);
Source String will copy to Destination String.


/*****************************************************************************************************************/

//////////////////////////////////////////////////////////// Functions ///////////////////////////////////////////
A piece of code that can use muliple times to do different things

* you can represent function as a machine, which can take an input do some operation on it, and give you the output.

* return_Type Function_Name(data_Type Input1_Name,data_Type Input1_Name,.....);

* Function Segnature : Function_Name + Function_Parameter.

* User Functions Type

1: no input - no output
called static function
void function_name(void)
{
    //Operation
}

2: no input - return an output
return_Type Function_Name(void)
{
    //operation

    return(return_Value);
}

3: has an input - no output
void Function_Name (Function_ipnuts or Function_Arguments, or Function_Paraeter)
{
    //Operation
}

4: has an input - with return output
return_type Function_Name (Function_ipnuts or Function_Arguments, or Function_Paraeter)
{
    //Operation

    return(return_Value);
}


* calling Function : is by it's name
  function_Name();

* Function Argument store at the Stack in s tack fram, and this fram deleted,with it's variables after the function    calling finished.
* so i mean the variables  inside the functions or take them as an input all of these have a local scope can't use outside the function.


Functions
* Function Decleration or Function Prototype
Ex : void Print_Message(void);

* Function Defintion
code will excexuted by function 
Ex : void Print_Message(void)
    {
        for(int i = 0 ; i<10 ; i++)
        {
            std::cout<<"Hello Dear, Welcome to our Website!."<<std::endl;
        }
    }

* Function Call 
when you want to execute the function , you will call it by it name.
Ex: Print_Message();

* Note:
the function take a spaces at memory when you call it.

* you should but the prototype of the function before call it , to be identifier for the compiler, and doesn't give you a compiler error.

* in the function protoype you have an option to put the name of arguments or not, but in the function definition , you must put because you will need to use them during the function operation.

* it is invalid to have Multiple Definition to The Same Error, it will give you an compiler error

* you can have multiple decleration for the same function

*Compiler Proccess
: file.cpp, file.hpp
2: Preprocessor:  work on any thing include '#': make a text replacement, replace the conntent in the position yuo call in.

3:compiler: convert code frim C++ to Binary, the compiler copmpile each file Seperately.

4:linker: Link all project files together to have one file , give you executable file that you can run in different platforms.


*Inlcuding files
<File>: if it is a built in file.
"sile": if it user file.

Header file include.
1: files include.
2: Function Prototypes.
3: Variables Declaration.
4: Macro Function.
5: Macros.
6: USer Data Types.


//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/***************************************** pass by Value & Pass by referance ************************************/

🔹 Pass by Value

    ​What happens: A ​copy of the argument is passed to the function.
    ​Original affected? ❌ No — changes inside the function don’t affect the original variable.
    ​Syntax: Normal parameter passing (no special symbol).
    Example: void func(int x)
    ​Use when: You don’t need to modify the original, or for small/simple data types.
    ​Performance: Slightly slower for large data due to copying.

🔹 Pass by Reference

    ​What happens: A ​reference (alias) to the original variable is passed (no copy).
    ​Original affected? ✅ Yes — changes inside the function affect the original.
    ​Syntax: Use & in the function parameter.
    Example: void func(int &x)
    ​Use when: You need to modify the original variable or avoid copying large data.
    ​Performance: Faster for large objects (no copying).

✅ Quick            Comparison             Table
Feature	             Pass by Value	        Pass by Reference
Copies data?	     ✅ Yes	              ❌ No
Modifies original?	 ❌ No	              ✅ Yes
Syntax	             void f(int x)	        void f(int &x)
Performance	Slower   (copies data)	        Faster (no copies)
Common use cases	 Read-only operations	Modify original, efficiency


* Using the input Parameters as a output of the Function
1: By Referance
2: By Pointer

* you can get the output of the function from return by using return keyword, but there are some validation...
1: The function Must have one return type.
2: the output that can you return by the return keyword is just one output.
3: the defult way to get the output of the function.

/**************************************************************************************************************/

////////////////////////////////////////////////// Function OverLoad //////////////////////////////////////////
when you have Multiply Function with the Same Name, But Has Different parameter, and return Type..

* has a benefit if you wan't the function two work with diferernt Data Type

int Max (int Num1, int Num2);
double Max(double Num1, double Num2);
std::string  Max (std::string String1.std::string String2);

* the compiler will choose the more fit function, that suitable to 

* we can change the [order, Number, Type] of Parameter in the Overloading Functions.

* Capture List: has a benefiit when you want to use somthing outside the Lambda Function inside it., given an access for the things that is outside the lambda function, to use inside it.

* if you want to capture all data out of the lambda function to can use inside, without listing them inside[]..
1: capture all by value:[=]
2: capture all by referance:[&]


Feature	                ​Lambda Function	                        ​       Normal (def) Function
​Definition	Anonymous    (no name), defined using lambda keyword	        Named, defined using def keyword
​Syntax	                 lambda arguments: expression	                    def function_name(arguments):
                                                                           # block of code
                                                                           return value (optional)

​Length	                 Single expression only (short and simple)	        Can contain multiple statements and logic
​Return Statement	     Implicitly returns the result of the expression	Requires an explicit return statement                                                                  (or returns None)
​Naming                	 No name (can be assigned to a variable)	        Has a name (e.g., def add():)

​Use Case	             Ideal for short, throwaway functions               Used for more complex, reusable logic
                        (e.g., inside map(), filter(), sorted())


/****************************************************************************************************************************************************************/
/////////////////////////////////////////////////////////////////////// Function Templete ///////////////////////////////////////////////////////////////////////

* to get ablue print of the Function, to avoid code reptition foe a function

templete <typename T> T maximum(T a, T b); //Function Prototype, Maximum is the Function Name

templete <typename T> T maximum(T a, T b) // Function Definiton.
{
    //code
}

* FunctionTemplete is not a real c++ code , it just a blue print that the compiler usage to built the code based on arguments.

* you Select the data type of Arguemetnts when you caal
i ==> int
d ==> double

* generate the Tenplate only if you call the functuin un your system

* Benefit of Templete Function , to avoid alot of Code with each data type

* make sure that the operation that you will do by templete function is Supported with the Data Type you Give to it.

* if you pass different type to the Templete Function in the Same Call it will give you an a compiler error, the Templete Function is used for the same data type.

* Real Function Defenation and Decleration, are create when you call the Function.

* if you try to send a pointer to the Templete function, the Operation of the Function will work on the Addresses not the Value that located in this Address, so it will give you a logical error

* you can tale the Dereferance, bit it is really bad and not correct, because it depends on the logic of function.

* what if you want to pass different arguments to the Template Function..
you can use Explice casting to force the compiler to accept the different types and make an explicte casting to them to be single type.

<date type os explicte casting> function_Name(Arg1, Arg2);

* you can pass the Argument to the Template Function by Referance, if you want to Save the Update in the main Arguments.
template <typename T> const T&(const T& a, const T& b);

* Address of Function Prototype are different of the Function Arguments that pass during call

* There ara a Templete Spacilization if you want to pass const char pointer to Template Function to woark on the value not the Address....

template <> const char * Function_Name<const char *>(const char * Var1_name, const char *var2_name)
{

}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/****************************************************** concepts ***************************************************/

* Consepts is amechanism that we have in C++20 to have constrains of function Templets.
 to specify the 
Type of Comcepts in C++
1: Built in Concepts: concepts that come with C++.
* integeral: force parameter to be an integer.
*  floating_point : Specifiy the type to be float.
* unsigned_integral : Specify the Type to be unsigned int
* signed_integrl : Specify the Type to be signed int.
* same_as : Specify the Type to be same as another type.
* derived_from : Specify the type to be derived from another type.
* common_Referance_with : Specify the two types share the common referance type.
* common_with : Specify the Two types are the common type.

Syntax1:
template <typename T>
requires std:: consepts_Keyword <T>
T Function_name(T var1, T var2,....)
{

}
* if the Type of Argument is suitable with the Concept... it will pass...
* but if the type is different it will give you  acompiler Error...

Syntax2"
template <std:: concept_keyword T>
T Function_name(T var1, T var2,....)
{

}

Syntax3:
auto Function_Name (std:;concept_keyword var1, std:;concept_keyword var1)
{

}

Syntax4:
template <typename T> 
T Function_Name (T var1, T var2,.....) requires std::concept_keyword <T>
{

}
2: Customer Concepts 
you create the conncepts that you wan 

Suntax:
template <typename T>
concepts  MyIntegral = std::is_integral_v<T>

and use th e[My Integral] in your code instedof another built in concepts
and the 4 syntax to use consepts is the same here also.

* if you want to valid all type that make the synatx correct and give an a compiler error if the Syntax will be false
template <typename T>
concepts MyIntegral = requires(T var1 , T var2)
{
    code // that you will check for it with the types, if tha type pass this code code will run else it will give you an acompiler error.
}

////////////////////////////////////////////////////////////////////////////////////////////////////////////
 how can combin concepts using Logical Operator
 if you want function template to accept combination of data type
 tou can do that by using or , and operator && , ||

 /**********************************************************************************************************************************************/
 ////////////////////////////////////////////////////////////////// Smart Pointers //////////////////////////////////////////////////////////////
 Smart Pointers is a containers of the Raw Pointers

 typs of Samrt Pointers in c++:
 1: Uniq Pointer
 2: Shared Pointer
 3: Weak Pointer

 * First You want to inclide library to use the Smart Pointer
 #include <memory>

 * Unique Pointer 
 ==> Syntax
 uniqu_ptr <data_type> Pointer_name = make_uniqu<data_type>(value will located in this address)
 name ==> Address
 *name ==> value

 * you can't share Uniqu Pointers...
 if you will try to assign unique pointer to another unique pointer it will give you a compiler error.

 * to avoid the error you can make the second pointer is the owner of the addresss located at ponter 1, and pointer1 become null pointer.
 ptr2 = move(ptr1); // ptr2 is owner of ptr1
////////////////////////////////////////////////////////////////////////////////////////////////

 * Shared Pointer
 pointer which can shared the row pointer with multiply owners
* syntax
shared_ptr <data_type> pointer_name = makw_shared <data_type> (value);

* if you want to know the number of owners of the shared pointer 
  std::cout<<pointer_name.use_count()<<std::endl;

* Each owner has been destroyed at the end of it is scope

//////////////////////////////////////////////////////////////////////////////////////////////

* Week Pointers
it never has owners like shared pointer 
if you try to allocat pointer to the same memory location, it will end the life of the main pointer and get the loction to the new pointer

* syntax 
weak_ptr <data_type> pointer_name

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/******************************************************** classes *****************************************************/
classes is amechanism that use in C++ to create your own Types, and start use then as a built in types
* Syntax:
class  class_name{
// you have two parts in the class 
//first part is the number of variable that need to define the class
    public:
        data_type var1 ;
        data_type var2 ;
// Second Part: the functions, or the behavior that doing by the class
    public:
    data_type Function_Name()
    {
        //code
    }


};

* How to Use the Class ?
as any data type in C++
class_name Variable_name;

* to access the class?
you should use the dereferance Operator [*].

* if you don't use the Public Keyword... the class parameter will be private, wich mean you will not be able to use outside the class definition.

* it is a bad design to anable the variable of class to be access out side it, because it can be chabged.
* so class variables should be private

class  class_name{
// you have two parts in the class 
//first part is the number of variable that need to define the class
    perivate:
        data_type var1 ;
        data_type var2 ;
// Second Part: the functions, or the behavior that doing by the class
    public:
    data_type Function_Name()
    {
        //code
    }


};

* the Variable you create from the class is called  an object.

* Ex:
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

PCilender pclyndir;
pclyndir.Reduis = 2;
pclyndir.Higth = 2;
std::cout<<pclyndir.Volumn()<<std::endl;


////////////////////////////////////////////////////////// constractures //////////////////////////////////////////////////////////////
Special type of Classes, that is called when instance class is created.

* why it is special?
1: no return type
2: has the same name with the class.
3: has no prameter, or can has list of empty parameters.

* usually use to intialize the number variables in class.
class Cylinder
{
    
    private:
    double Reduis {1};
    double Higth {1};

    Cylinder()
    {
        Reduis = 2.0;
        High = 2.0;
    }

    cylinder(double par1, double par2)
    {
        Reduis = par1;
        Reduis = par2;
    }

    public:
    double Volumn()
    {
        return(PI * Reduis * Reduis * Higth);
    }

};

* by defult the compiler create it constraction when you define a class if you don't create any constructure, but this construction is empty
class Cilender
{
    cilender()
    {

    }
    
    public:
    double Volumn()
    {
        return(PI * Reduis * Reduis * Higth);
    }
    private:
    double Reduis {1};
    double Higth {1};
};

* if you want the compiler to create a default constructure whether you create or not.
should use [default] keyword

lass cylinder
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

////////////////////////////////////////////////// Setters & Getters ///////////////////////////////////////////////////
use to read or modify member variables of a class
it ishas abenefit when the class number variable are private
Getter: to Read the member variable
Setter: to update the member variable

* but the logic say to make the function to do that you should be in the Public Array.

Ex:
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

* you can seperate the function inside the class to definition and decleration and just put the decleration inside the class, and the definiton out side the class, or in onother file.


/************************************** daynamic class ****************************************/
if you want to create a class in the daynamic memory it is easy ..
just make a pointer of this class

* to access the pointer of class you can use arrow operator[>] or derefrance operator with dot operator
(*ptr). = ptr>


* Ex:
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

Cylinder * ptr = new Cylinder();
    std::cout<<ptr->Volume()<<std::endl;

    ptr ->Setter(2,2);
    std::cout<<ptr->Volume()<<std::endl;


* or you can create noramal pointer to store the object that you create from the class
EX:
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

///////////////////////////////////////////////////// Destructors ////////////////////////////////////////////////
use to destroy the number of obkect in the class when you need

* called when your objects going to dies.
when you should use destructor?
1: when you have local variable out of scope
2: Daynamic object store in the heap after  ending the benefit of .

Ex:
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

* the object that creat first distory last.

EX:
    Dog Dog1("Doggy1","Shephred",1);
    Dog Dog2("Doggy2","Shephred",2);
    Dog Dog3("Doggy3","Shephred",3);
    Dog Dog4("Doggy4","Shephred",4);
Output:
    Dog constractors called for: Doggy1
    Dog constractors called for: Doggy2
    Dog constractors called for: Doggy3
    Dog constractors called for: Doggy4
    Dog destractors called for: Doggy4
    Dog destractors called for: Doggy3
    Dog destractors called for: Doggy2
    Dog destractors called for: Doggy1
//////////////////////////////////////////////////// this pointer /////////////////////////////////////////////////
pointer created in C++, which include the Address of Current Object, to give you a methode to execute it.
* you can do that by usong the referance, but it is only the option to you.

* usage of this pointer is inside the class

ex:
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

////////////////////////////////////////////////// Structures ////////////////////////////////////////////////////
classes : members are going to be private by defult
struct: members are going to be public by defualt.

you can make a public an dprivate section in the Strusture by use the private and public keyword also .

Ex:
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

* Size of Class or Struct is bigger than or equal the Sumation of neumber varible inside it.
Biger than : because it is depends on the Type of Memory that you have Aligned or unaligned.

/************************************************************************************************************************************************************/

any Object: has two parts [Data, Operation].
Data/ atteribute : Information you want to save in the System.


/////////////////////////////////////////////////////// inherients ////////////////////////////////////////////////////////////
* Inheritance means creating new classes based on existing ones.
* A class that inherits from another class can reuse the methods and fields of that class.

inherients: the way to build new class in terms of the classes we have predefined

* with public class: the drived class can access onlt the public part of mean class, but can't directly access the private Part.

* also the frind class of the drived class, have an access to the private part of drived, but cant access the private of the mean.

EX:
#include <iostream>
using namespace std;

class Animal
{
  public:
    void sound()
    {
        cout << "Animal makes a sound" << endl;
    }
};

class Dog : public Animal
{
  public:
    void sound()
    {
        cout << "Dog barks" << endl;
    }
};

class Cat : public Animal
{
  public:
    void sound()
    {
        cout << "Cat meows" << endl;
    }
};

class Cow : public Animal
{
  public:
    void sound()
    {
        cout << "Cow moos" << endl;
    }
};

int main()
{
    Dog d;
    d.sound();

    Cat c;
    c.sound();

    Cow cow;
    cow.sound();

    return 0;
}

* Animal is the base class with a function sound().
* Dog, Cat, and Cow are derived classes, each defining their own sound() method.
* In main(), objects of Dog, Cat, and Cow are created separately.
* When we call sound() on each object, the respective child class method runs (Dog barks, Cat meows, Cow moos).*

* How Inheritance Works in C++?

The colon (:) with an access specifier is used for inheritance in C++.

* Types of Inheritance.
1: Single inheritance / Simple Inheritance
 a sub-class is derived from only one super class. It inherits the properties and behavior of a single-parent class.

 Ex:
 class Vehicle
{
    public:
    void Vehicle_();
};

void Vehicle::Vehicle_()
{
    std::cout<<"Vehicle type!.\n";
}

class Car : public Vehicle
{
    public:
    void Car_();
};

void Car:: Car_()
{
    std::cout<<"Vehicle is a Car!\n";
}

Car Car1;
Car1.Car_();

2: Multiple Inheritance
one class can have more than one superclass and inherit features from all parent classes.

EX:
class LandVehicle
{
    public:
    void LandVehicle_();
};

class WaterVehicle
{
    public:
    void WaterVehicle_();
};

void LandVehicle::LandVehicle_()
{
    std::cout<<"This is a LandVehicle!\n";
}
void WaterVehicle::WaterVehicle_()
{
    std::cout<<"this is a WaterVehicle!\n";
}

class AmphibiousVehicle : public LandVehicle, public WaterVehicle
{
    public:
    void AmphibiousVehicle_();
};

void AmphibiousVehicle::AmphibiousVehicle_()
{
    std::cout<<"This is a AmphibiousVehicle!\n";
} 

AmphibiousVehicle  AmphibiousVehicle1;

AmphibiousVehicle1.AmphibiousVehicle_();
AmphibiousVehicle1.LandVehicle_();
AmphibiousVehicle1.WaterVehicle_();

3. Multilevel Inheritance
means a class is derived from another derived class, forming a chain of inheritance.



Inheritance in C++
Last Updated : 24 Sep, 2025

Inheritance is a fundamental concept in OOP (Object Oriented Programming). It is the mechanism by which one class is allowed to inherit the features (fields and methods) of another class. Inheritance means creating new classes based on existing ones. A class that inherits from another class can reuse the methods and fields of that class.

Example: In the following example, Animal is the base class and Dog, Cat and Cow are derived classes that extend the Animal class.
inheritance-660x454

#include <iostream>

using namespace std;

​

class Animal

{

  public:

    void sound()

    {

        cout << "Animal makes a sound" << endl;

    }

};

​

class Dog : public Animal

{

  public:

    void sound()

    {

        cout << "Dog barks" << endl;

    }

};

​

class Cat : public Animal

{

  public:

    void sound()

    {

        cout << "Cat meows" << endl;

    }

};

​

class Cow : public Animal

{

  public:

    void sound()

    {

        cout << "Cow moos" << endl;

    }

};

​

int main()

{

    Dog d;

    d.sound();

​

    Cat c;

    c.sound();

​

    Cow cow;

    cow.sound();

​

    return 0;

}


Output

Dog barks
Cat meows
Cow moos

Explanation:

    Animal is the base class with a function sound().
    Dog, Cat, and Cow are derived classes, each defining their own sound() method.
    In main(), objects of Dog, Cat, and Cow are created separately.
    When we call sound() on each object, the respective child class method runs (Dog barks, Cat meows, Cow moos).

Syntax

class ChildClass : public ParentClass

{

    // Additional fields and methods

};

How Inheritance Works in C++?

The colon (:) with an access specifier is used for inheritance in C++. It allows the derived class (child class) to inherit the data members (fields) and member functions (methods) of the base class (parent class).
When a class inherits another class, it gets all the accessible members of the parent class, and the child class can also redefine (override) or add new functionality to them.
Types of Inheritance in C++
inheritance

Below are the different types of inheritance which are supported by C++.
1. Single Inheritance

In single inheritance, a sub-class is derived from only one super class. It inherits the properties and behavior of a single-parent class. Sometimes, it is also known as simple inheritance.
singleinheritance

#include <iostream>

using namespace std;

​

class Vehicle {

public:

    Vehicle() {

        cout << "This is a Vehicle" << endl;

    }

};

​

class Car : public Vehicle {

public:

    Car() {

        cout << "This Vehicle is Car" << endl;

    }

};

​

int main() {

   

    Car obj;

    return 0;

}


Output

This is a Vehicle
This Vehicle is Car

2. Multiple Inheritance

In Multiple inheritance, one class can have more than one superclass and inherit features from all parent classes.
inheritence3

#include <iostream>

using namespace std;

​

class LandVehicle

{

  public:

    void landInfo()

    {

        cout << "This is a LandVehicle" << endl;

    }

};

​

class WaterVehicle

{

  public:

    void waterInfo()

    {

        cout << "This is a WaterVehicle" << endl;

    }

};

​

// Derived class inheriting from both base classes

class AmphibiousVehicle : public LandVehicle, public WaterVehicle

{

  public:

    AmphibiousVehicle()

    {

        cout << "This is an AmphibiousVehicle" << endl;

    }

};

​

int main()

{

    AmphibiousVehicle obj;

​

    obj.waterInfo();

    obj.landInfo();

​

    return 0;

}


Output

This is an AmphibiousVehicle
This is a WaterVehicle
This is a LandVehicle

3. Multilevel Inheritance

Multilevel inheritance in C++ means a class is derived from another derived class, forming a chain of inheritance.
Multilevel-inheritence2

#include <iostream>

using namespace std;

​

class Vehicle

{

  public:

    Vehicle()

    {

        cout << "This is a Vehicle" << endl;

    }

};

​

// Derived class from Vehicle

class FourWheeler : public Vehicle

{

  public:

    FourWheeler()

    {

        cout << "4 Wheeler Vehicles" << endl;

    }

};

​

// Derived class from FourWheeler

class Car : public FourWheeler

{

  public:

    Car()

    {

        cout << "This 4 Wheeler Vehicle is a Car" << endl;

    }

};

​

int main()

{

    Car obj;

    return 0;

}


Output

This is a Vehicle
4 Wheeler Vehicles
This 4 Wheeler Vehicle is a Car

4. Hierarchical Inheritance:
 more than one subclass is inherited from a single base class.
 more than one derived class is created from a single base class.

 Ex:
 class Vehicle
{
    public:
    void Vehicle_();
};

void Vehicle::Vehicle_()
{
    std::cout<<"This is a Vehicle!.\n";
}


class Car : public Vehicle
{
    public:
    void Car_();
};

class Cycle : public Vehicle
{
    public:
    void Cycle_();
};

void Car::Car_()
{
    std::cout<<"This is a Car!.\n";
}

void Cycle:: Cycle_()
{
    std::cout<<"this is a Cycle!.\n";
}

Car Car1;
Cycle Cycle1;

Car1.Vehicle_();
Car1.Car_();

Cycle1.Cycle_();
Cycle1.Vehicle_();

5. Hybrid Inheritance
When two or more types of inheritance are combined in one program.

Ex:
class Vehicle
{
    public:
    void Vehicle_();
};

class Far
{
    public:
    void Far_();
};

void Vehicle::Vehicle_()
{
    std::cout<<"This is a Vehicle!.\n";
}

void Far::Far_()
{
    std::cout<<"Far of a Vehicle!.\n";
}

class Car : public Vehicle
{
    public:
    void Car_();
};

class Bus : public Vehicle, public Far
{
    public:
    void Bus_();
};

void Car::Car_()
{
    std::cout<<"This is a Car!.\n";
}

void Bus:: Bus_()
{
    std::cout<<"This is a Bus!.\n";
}

Car Car1;
Bus Bus1;

Car1.Vehicle_();
Car1.Car_();

Bus1.Vehicle_();
Bus1.Far_();
Bus1.Bus_();
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/******************************************************* Polymorphism  ******************************************************/

A real-life example of polymorphism is a person who at the same time can have different characteristics. A man at the same time is a father, a husband, and an employee. So, the same person exhibits different behaviour in different situations. 

In C++, polymorphism concept can be applied to functions and operators. A single function can work differently in different situations.

* Types of Polymorphism
1:Compile-time Polymorphism
* known as early binding and static polymorphism
* in compile-time polymorphism, the compiler determines how the function or operator will work depending on the context. This type of polymorphism is achieved by function overloading or operator overloading.

1: Function Overload:
Function overloading is a feature of object-oriented programming where two or more functions can have the same name but behave differently for different parameters.

Functions can be overloaded either by changing the number of arguments or changing the type of arguments.
EX: 

class Test
{
    public:
    void Add_Int(int a, int b);
    void Add_Double(double a, double b);
};

void Test::Add_Int(int a, int b)
{
    std::cout<<a<<" + "<<b<< " = "<<(a + b)<<std::endl;
}

void Test::Add_Double(double a, double b)
{
    std::cout<<a<<" + "<<b<< " = "<<(a + b)<<std::endl;
}

Test Test1;
Test1.Add_Int(10,20);
Test1.Add_Double(15.5,19.2);

2: Operator Over load 
C++ has the ability to provide the operators with a special meaning for particular data type, this ability is known as operator overloading.

EX:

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

channel ch1("EmbedMind",7);
channel ch2 ("seconde channel",25000);

MyCollection mycoll;

mycoll += ch1;
mycoll += ch2;
std::cout<<mycoll;

2:Runtime Polymorphism
depends on the conceot of virtual machine

EX:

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

Vecial *ptr = new Car();
ptr->Vecial_();

Vecial *ptr1 = new Cycle();
ptr1->Vecial_();
   
Vecial *ptr2[2] = {ptr,ptr1};
ptr2[0]->Vecial_();
ptr2[1]->Vecial_();