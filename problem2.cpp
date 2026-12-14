#include <iostream>
using namespace std;
int main(){
int num{};
// cout<<"please enter a number :";
cin>>num;
int count{};
int mynum[num];
for(int i=0;i<num;i++){
     cin>>mynum[i];
}
     for(int i=0;i<num-1;i++){
    if((mynum[i]%2==0&&mynum[(i+1)]%2!=0)||(mynum[i]%2!=0)&&(mynum[(i+1)]%2==0)){

    count++;
     }
}

cout<<count;


    return 0;
}
