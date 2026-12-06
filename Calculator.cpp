#include<iostream>
#include<cmath>
using namespace std;

int main() {
    // run this in the terminal: g++ Calculator.cpp -o Calculator && ./Calculator
    double num1;
    double num2;
    string op;
    double ans;
    cout<<"enter the first number: ";
    cin>>num1;
    cout<<endl<<"enter the second number: ";
    cin>>num2;
    cout<<endl<<"enter the operator(+/*/-/%/^): ";
    cin>>op;
    if (op == "+"){
        ans =  num1+num2;
    }
    else{
        if(op == "-"){
            ans = num1-num2;
        }
        else{
            if(op == "*" || op == "x"){
                ans = num1*num2;
            }
            else{
                if(op == "/" || op == "%"){
                    ans = num1/num2;
                }
                else{
                    if(op == "^"){
                        ans = pow(num1,num2);
                    }
                }
            }
        }
    }
    cout<<endl<<"answer = "<<ans;
}
