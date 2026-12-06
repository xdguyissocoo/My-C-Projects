#include <iostream>
#include<cmath>
using namespace std;

int main(){
    // run this in the terminal: g++ AreaFinder.cpp -o AreaFinder && ./AreaFinder
    cout<<"Area Finder" <<endl;
    cout<<"1.circle"<<endl<<"2.triangle"<<endl<<"3.Parallelogram"<<endl;
    cout<<"Choose one: ";
    int select;
    cin>>select;
    if(select == 1){
        double radius;
        const double pi = 3.14;
        double area;
        cout<<"Enter Radius: ";
        cin>>radius;
        cout<<endl;
        area = pi*pow(radius,2);
        cout<<"Area = "<<area;
    }
    else{
        if(select == 2){
            double height;
            double base;
            double area;
            cout<<"enter height: ";
            cin>>height;
            cout<<endl<<"enter base: ";
            cin>>base;
            area = 0.5*base*height;
            cout<<endl<<"Area = "<<area;
        }
        else{
            if(select == 3){
                double base;
                double height;
                double area;
                cout<<endl<<"enter base: ";
                cin>>base;
                cout<<endl<<"enter height: ";
                cin>>height;
                area = base*height;
                cout<<endl<<"area = "<<area;
            }
        }
    }
    return 0;
}
