#include <iostream>
using namespace std;
int main(){
int num{};
cout<<"please enter a number :";
cin>>num;
for(int i=1;i<=num;i++){

    if(i%3!=0&&i%5!=0)
    cout<<i<<endl;
 else if (i%3==0&&i%5==0){
    cout<<i<<endl;
    cout<<"FizzBuzz"<<endl;
    
 }

 else if(i%3==0){
 
    cout<<"Fizz"<<endl;

 }

  else if(i%5==0){
   
    cout<<"Buzz"<<endl;
  }
  else{
  cout<<i<<endl;
  cout<<num;
}
}
cout<<endl;
    return 0;
}