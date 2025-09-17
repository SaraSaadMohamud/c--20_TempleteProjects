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