// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std ; 
// function where n is parrameter 
int sum(int n){
    int sum = 0 ;
    for (int i =1 ; i<= n ; i++){
        sum =sum +i;
    }
    return sum ;
}
//main program 
int main() {
    // 10 is argument means what the value assign 
cout<< sum(10)<<endl;
cout<<sum(5)<<endl;
cout<<sum(1000)<<endl;
    return 0;
}