#include<iostream>
#include<string>
using namespace std;

int main()
{
    double firstnum = 21;
    double secondnum =23;
    char operation ;
    double answer = 231;

cout<<"Enter the first number:";
cin>>firstnum;

cout<<"Enter the second number:";
cin>>secondnum;

cout<<"Enter the operation(+,-,*,/):";
cin>>operation;


switch(operation){
    case '+':
        answer = firstnum+secondnum;
        cout<<"the sum is: "<<answer;
        break;

    case '-':
        answer = firstnum-secondnum;
        cout<<"the difference is : "<<answer;
        break;

    case '*':
        answer = firstnum*secondnum;
        cout<<"The product is: "<< answer;
        break;

    case '/':
        answer= firstnum/secondnum;
        cout<<"the division is : "<<answer;
        break;
               }


    return 0;
}
