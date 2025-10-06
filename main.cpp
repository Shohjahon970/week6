#include <iostream>
using namespace std;


//Problem1
// double product(double num1,double num2) {
//     return num1 * num2;
// }
// int main() {
//     double num1,num2;
//     cout<<"Enter two numbers: ";
//     cin>>num1>>num2;
//     cout<<"The product is: "<<product(num1,num2)<<endl;
//     return 0;
// }

//Problem2
// double acceleration(double v1,double v2, double t) {
//     return (v2-v1)/t;
//
// }
// int main() {
//     cout<<"Enter v1= "<<endl;
//     double v1;
//     cin>>v1;
//     cout<<"Enter v2= "<<endl;
//     double v2;
//     cin>>v2;
//     cout<<"Enter t= "<<endl;
//     double t;
//     cin>>t;
//     cout<<"Acceleration = "<<acceleration(v1,v2,t)<<endl;
//     return 0;
// }

//Problem2
// double fun(double radius,double PI) {
//     return 2*PI*radius;
// }
// double area(double radius,double PI) {
//     return PI*radius*radius;
// }
//
// int main() {
//     double radius;
//     cout << "Enter radius: ";
//     cin >> radius;
//
//     const double PI = 3.14159265358979323846;
//     cout<<"Circumference is "<<fun (radius,PI)<<endl;
//
//     cout<<"Area is "<<area(radius,PI)<<endl;
//     return 0;
//
//
//
// }

//Problem4
// double perimeter(double a,double b) {
//     return 2*(a+b);
//
// }
// double area(double a,double b) {
//     return a*b;
// }
// int main() {
//     double a,b;
//     cout<<"Enter a=";
//     cin>>a;
//     cout<<"Enter b=";
//     cin>>b;
//     cout<<"Perimeter is "<<perimeter(a,b)<<endl;
//     cout<<"Area is "<<area(a,b)<<endl;
//     return 0;
// }

//Problem 9
// double sum(double a, double b) {
//     return a + b;
//
// }
// double subtract(double a, double b) {
//     return a - b;
// }
// double product(double a, double b) {
//     return a * b;
// }
// double division(double a, double b) {
//     return a / b;
// }
// int main() {
//     double a, b;
//     cout << "Enter two numbers: ";
//     cin >> a >> b;
//     cout << "Sum of the numbers is "<<sum(a, b) << endl;
//     cout <<"Subtraction of the numbers is "<<subtract(a, b) << endl;
//     cout <<"Product of the numbers is "<<product(a, b) << endl;
//     cout <<"Division of the numbers is "<<division(a, b) << endl;
//     return 0;
// }


//problem 5

// void swapping(int &a, int &b) {
//     int temp = a;
//     a = b;
//     b = temp;
//     cout << a << " " << b << endl;
// }
// int main() {
//     cout<<"Enter two numbers: ";
//     int a, b;
//     cin >> a >> b;
//     cout<<"Original numbers: "<<a<<" "<<b<<endl;
//     cout<<"Swap ";swapping(a, b);
// }


//Problem 6

// int Factorial(int n) {
//     return n == 0 ? 1 : Factorial(n - 1) * n;
// }
// int main() {
//     int n;
//     cin >> n;
//     cout << Factorial(n) << endl;
//     return 0;
// }

//Problem 8
// double Max(double num1,double num2,double num3) {
//     if (num1>num2 && num1>num3)
//         return num1;
//     else if (num2>num1 && num2>num3)
//         return num2;
//     else if (num3>num1 && num3>num2)
//         return num3;
// }
// double Min(double num1,double num2,double num3) {
//     if (num1<num2 && num1<num3)
//         return num1;
//     else if (num2<num1 && num2<num3)
//         return num2;
//     else if (num3<num1 && num3<num2)
//         return num3;
//
// }
// int main() {
//     cout<<"Enter three numbers: "<<endl;
//     double num1,num2,num3;
//     cin>>num1>>num2>>num3;
//     cout<<"Max: "<<Max(num1,num2,num3)<<endl;
//     cout<<"Min: "<<Min(num1,num2,num3)<<endl;
//     return 0;
// }

//Problem 14
// double futureInvestmentValue(double investmentAmount, double monthlyInterestRate,int years) {
//     return pow((1+monthlyInterestRate),(years*12)) * investmentAmount;
// }
// int main() {
//     cout<<"Enter the monthly interest rate: ";
//     double monthlyInterestRate;
//     cin>>monthlyInterestRate;
//     cout<<"Enter the years: ";
//     int years;
//     cin>>years;
//     cout<<"Enter the investment amount: ";
//     double investmentAmount;
//     cin>>investmentAmount;
//     cout<<"The future value is ";
//     cout<<futureInvestmentValue(monthlyInterestRate,monthlyInterestRate,years);
//     return 0;
// }
