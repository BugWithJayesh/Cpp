#include <iostream>  //pre-processor command
#include <string>    //pre-processor command
using namespace std; // namespace used in the program

// function
// f(x) = x^2 + 2
int add(int a, int b)
{ // return type is integer
    int c;
    c = a + b;
    return c;
} // add function is on 104 line.

class Employee
{
public: // access specifier, 3types of these- private,  public, protected
    string name;
    int sallary;

    Employee(string name, int sallary, int sp)
    {
        this->name = name;
        this->sallary = sallary;
        this->secretPassword = sp;
    }

    void printDetails()
    {
        cout << "The name of the first employee is " << this->name << " and his salary is  $" << this->sallary << endl; // this->nmae is used to access the name of the object which is calling the function.
    }

    void getSecretPassword()
    {
        cout << "The secret password of the first employee is " <<this->secretPassword << endl;
    }

    private:
    int secretPassword; // private variable, cannot be accessed outside the class
};

class Programmer : public Employee // inheritance, Programmer class is inheriting Employee class
{
    public:
        int error;
};

int main()
{ // Main Functoion
    // cout<<"Hello World"<<endl<<"new line"<<endl; //print output //endl for new line

    /* uses to make
    multi-line commnet.
    */
    // to make exe file or execcute code use g++ name.cpp

    // int a, b, c; //integer variable declaration
    // short s343 = 3; //short variable declaration
    //     cout<<s343<<endl; //print output

    // camelCase Notation
    //  int marksInMaths = 85;
    //  cout<<"the marks of maths is "<<marksInMaths; //print output

    // short a; //min bit
    // int b; // little more
    // long c; // more
    // long long d; // more than long

    // float score= 56.43; //float variable declaration
    // double score2 = 54.443; //double variable declaration
    // long  double score3 = 54.43434; //long double variable declaration

    // kabhi bhi score change na ho galti se to "const" use karenge
    // float const score4 = 32.44; //constant variable declaration
    //     cout<<"The score is "<<score<<score2<<score3<<score4; //print output

    // input from user
    // int a, b; //integer variable declaration
    //     cout<<"Enter the first number:"<<endl; //print output
    //     cin>>a; //input from user
    //     cout<<"Enter the second number:"<<endl; //print output
    //     cin>>b; //input from user

    // //arithmetic operators
    //     cout<<"The sum is: "<< a+b <<endl;
    //     cout<<"The Difference is: "<< a-b <<endl;
    //     cout<<"The multiply is: "<< a*b <<endl;
    //     cout<<"The division is: "<< (float)a/b <<endl; //we use "(float)" to convert the integer into float because if we divide two integers then it will give us integer value but we want float value so we use type casting.

    // if else statement

    // if(age > 100){
    //     cout<<"Invalid age!"<<endl;
    // }
    // else if (age>= 10)
    // {
    //     cout<<"You can vote!" <<endl;
    // }
    // else {
    //     cout<<"You cannot vote!"<<endl;
    // }

    // Switch statement
    // switch (age)
    // {
    // case 12:
    //     cout << "You are 12 yaers old";
    //     break;
    // case 18:
    //     cout << "You are 18 yaers old";
    //     break;
    // default:
    //     cout << "You are neither 12 nor 18 years old";

    // }

    // Loops statement
    //  int index = 0;
    //  while (index < 34){ //whlie loop = jab tak repeat karo jab tak condition true hai, jese hi condition false hui, Stop.
    //      cout<<"We are at index number "<<index<<endl;
    //      index = index+1;
    //  }

    // Do-While loop
    //  int index = 0;
    //  do{ //atleast one time run, than check condition.
    //      cout<<"We are at index number "<<index<<endl;
    //      index = index + 1;
    //  }while (index > 30); //do while loop = pehle execute karo, fir check karo condition, agar condition true hai to repeat karo, jab tak condition false hui, Stop.

    // For loop
    // for (int i = 0; i < 31; i++) //(first time i = 0) than print than i++ than check condition, if true than print again, if false than stop.
    // {
    //     cout<<"The value is: "<<i<<endl;
    // }

    // function c = a + b;
    // int a, b;
    // cout<<"Enter 1st number: "<<endl;
    // cin>> a;
    // cout<<"Enter 2nd number: "<<endl;
    // cin>> b;

    // cout<<"The function returened: "<< add(a, b)<<endl; //function call

    // Arrays- An array is a collection of similar type of data items stored at contiguous memory locations.
    // 1D-array ---> used to represent a list of items of same type.
    //  int arr[3] = {1, 3, 6}; //array declaration and initialization
    //  // cout<<arr[2]<<endl; //arr[1] = 3, arr[2] = 6, arr[0] = 1

    // int marks[6];

    // for (int i = 0; i<6; i++)
    // {
    //     cout<<"Enter the marks of "<<i<<"th student"<<endl;
    //     cin>>marks[i];
    // }
    // for (int i = 0; i<6; i++)
    // {
    //     cout<<"The marks of "<<i<<"th student is " <<marks[i]<<endl;
    // }

    // 2D-array ---> used to represent a table of items of same type.
    // int arr2d[2][2] = {
    //     {2, 4},
    //     {4, 2}
    // };

    // for(int i = 0; i < 2; i++){
    //     for(int j = 0; j < 2; j++){
    //         cout<<"The value at "<<i<<","<<j<<" is "<< arr2d[i][j]<<endl;
    //     }
    // }

    // typecasting
    //  int a = 323;
    //  float b = 87.34;
    //  cout<<(float) a/23 <<endl; //decimal value print karne ke liye typecasting use karte hai, otherwise integer value print hoti hai.

    // cout<<(int) b<<endl; //decimal value ko integer me convert karne ke liye typecasting use karte hai, otherwise decimal value print hoti hai.

    // STRING //Library for string is: #include <string>
    //  string name = "Jayesh"; //string variable declaration
    //  cout<<"The name is: "<<name <<endl;
    //  cout<<"The length of the name is: "<<name.length() <<endl; //.length() function is used to find the length of the string.
    //  cout<<"The name is: "<<name.substr(0, 3) <<endl; //.substr() function is used to find the substring of the string. 0 is starting index and 3 is length of the substring.
    //  cout<<"The name is: "<<name.substr(2, 3) <<endl;

    // POINTERs - the pointer is a variable that stores the memory address of another variable.
    //  int a = 23;
    //  int* ptr; //pointer variable declaration
    //  ptr = &a; //pointer variable initialization
    //  cout<<"The value of a is: "<<a <<endl; //print value of a
    //  cout<<"The value of a is: "<<*ptr <<endl; //print value of a using pointer variable
    //  cout<<"The address of a is: "<<&a <<endl; //print address of a
    //  cout<<"The address of a is: "<<ptr <<endl; //print address of a using pointer variable

    /*C++ is an Object Oriented Programming Language.
        It is a superset of C language.
        It is a statically typed programming language.
        It is a multi-paradigm programming language.
        It is a case-sensitive programming language.*/
    // class - class is a blueprint of an object.

    // class main function se oehle define karna padta hai, otherwise error aayega.
    // line - 13

    Employee jay("Jayesh constructor", 10000, 12324); // object creation and constructor call

    // jay.name = "Jayesh";
    // jay.sallary = 100000;
    // cout<<"The name of the first employee is "<<jay.name<< " and his salary is  $"<<jay.sallary<<endl;
    // OR
    jay.printDetails(); // function call
    jay.getSecretPassword(); // function call

    //invalid syntax   // cout<<jay.secretPassword<<endl;          // private variable cannot be accessed outside the class, so this will give an error.

    return 0;
}