#include<iostream>
#include<string>
#include<cmath>
using namespace std;

// forward declaration collection
void add(double a, double b, double &c);
void subtract(double a, double b, double &c);
void multiply(double a, double b, double &c);
void divide(double a, double b, double &c);
void power(double a, double b, double &c);
void square(double a, double b, double &c);
void absolute(double a, double b, double &c);
void getTwoNumbers(double &a, double &b);
void menu(double a, double b, double &c, int &input){
cout <<"========================"<<endl;
cout <<"      Calculator        "<<endl;
cout <<"========================"<<endl;

cout << "1) Add"<<endl;
cout << "2) Subtract"<<endl;
cout << "3) Multiply"<<endl;
cout << "4) Divide"<<endl;
cout << "5) Power" << endl;
cout << "6) Square Root" << endl;
cout << "7) Absolute" << endl;
cout << "8) Quit"<<endl;
cout << endl << "Choice: ";
cin >> input;

switch(input){
    case(1):
    add(a,b,c);
    break;
    case(2):
    subtract(a,b,c);
    break;
    case(3):
    multiply(a,b,c);
    break;
    case(4):
    divide(a,b,c);
    break;
    case(5):
    power(a,b,c);
    break;
    case(6):
    square(a,b,c);
    break;
    case(7):
    absolute(a,b,c);
    break;
    case(8):
    exit(0);
    default: cout<< "please input a valid option" << endl;
}
}

void getTwoNumbers(double &a, double &b){
    
    cout << "Enter first number: ";
    while(!(cin >> a))
{
    cin.clear();
    cin.ignore(1000, '\n');
    cout << "Please enter a number: ";
}
    cout << "Enter second number: ";
    while(!(cin >> b)){
{
    cin.clear();
    cin.ignore(1000, '\n');
    cout << "Please enter a number: ";
}
}
return;
}

void add(double a, double b, double &c){
getTwoNumbers(a,b);
c = a+b;
cout <<"Result: " << c << endl;
return;
}

void subtract(double a, double b, double &c){
getTwoNumbers(a,b);
c = a-b;
cout << "Result: " << c << endl;
return;
}

void multiply(double a, double b, double &c){
getTwoNumbers(a,b);
c = a*b;
cout << "Result: " << c << endl;
return;
}

void divide(double a, double b, double &c){
getTwoNumbers(a,b);
if(b==0){
cout<< "Divide by zero error " << endl;
return;
}
else{
c = a/b;
cout << "Result: " << c << endl;
return;
}
}

void power(double a, double b, double &c){
cout << "Enter a number: ";
cin >> a;
 cout << "Enter the power: ";
cin >> b;
c = pow(a,b);
cout << "Result: " << c << endl;
return;
}

void square(double a, double b, double &c){
if (a < 0){
cout<< "Invalid input error " << endl;
return;   
}

    cout << "Enter a number: ";
cin >> a;
c = sqrt(a);
cout << "Result: " << c << endl;
return;
}

void absolute(double a, double b, double &c){
cout << "Enter a number: ";
cin >> a;
c = abs(a);
cout << "Result: " << c << endl;
return;
}

bool redo(bool &again, char &response){
do{
cout << "Do you want to try again [Y/N]: ";
cin >> response;

if (response == 'y' || response == 'Y' ){
    return (again = true);
}
else if (response == 'n' || response == 'N' ){
    return (again = false);
}
else{
    cout << "invalid input try again: ";
}
}while(true);
}

int main() {
double a;
double b;
double c;
int input;
char response;
bool again;

do{
menu(a,b,c,input);
redo(again, response);
}
while(again == true);
exit(0);
}