// basic calculator with exception handling for division by zero
#include <iostream>
#include <exception>
#include <stdexcept>
using namespace std;

double divide(int a,int b){
    if (b==0){
        throw runtime_error("Attempt to divide by 0 !!");
    }
    else{
        return (double) a/b;
    }
}
int add(int a, int b){
    return a+b;
}
int multiply(int a,int b){
    return a*b;
}
int sub(int a,int b){
    return a-b;
}
void inputs(int* a,int* b){
    cout<<"Enter first number"<<endl;
    cin>>*a;
    cout<<"Enter second number"<<endl;
    cin>>*b;
}

int main(){
    int i=1;
    while (i){
        try{
        int ch;
        cout<<"This is a Basic Calculator !"<<endl;
        cout<<"Enter 1-> Add"<<endl;
        cout<<"Enter 2-> Sub"<<endl;
        cout<<"Enter 3-> Mul"<<endl;
        cout<<"Enter 4-> Div"<<endl;
        cout<<"Enter 5-> Exit"<<endl;
        cin>>ch;
        switch(ch){
            case 1:{
            int a,b;
            inputs(&a,&b);
            cout<<"Addition = "<<add(a,b)<<endl;
            break;
            }
            case 2:{
                int a,b;
                inputs(&a,&b);
                cout<<"Subtraction = "<<sub(a,b)<<endl;
                break;
            }
            case 3:{
                int a,b;
                inputs(&a,&b);
                cout<<"Multiplication = "<<multiply(a,b)<<endl;
                break;
            }
            case 4:{
                int a,b;
                inputs(&a,&b);
                cout<<"Division = "<<divide(a,b)<<endl;
                break;
            }
            case 5:{
                cout<<"Bye bye ! Thanks for Using the Calculator !!";
                i = 0;
                break;
            }
            default:
            throw invalid_argument("Invalid Choice !! Please choose a valid option from the menu !!");
        }
    } 
    catch (const exception& e){
        cout<<"Error : "<<e.what()<<endl;
    }
}
return 0;
}
// Nah its very basick // End of program 
