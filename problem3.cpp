#include<iostream>
using namespace std;
int main(){

int student_marks{},no_of_student{},total_student{},total_marks={150};

cout<<"please enter total no of student  marks :";

cin>>total_student;

int evenCount=0;

int oddCount=0;

for(no_of_student=1;no_of_student<=total_student;no_of_student++){
    cout<<"please enter marks of student "<<no_of_student <<":"<<endl;


cin>>student_marks;
    if(student_marks<80){
    cout<<"sorry you are not selected for interview :";
        cout<<"please enter marks of another student :";
}
    else{

if(student_marks%2==0)
    evenCount++;

else
    oddCount++;

}
}


cout<<endl;
if(evenCount==0){
cout<<"There is no  student who gain even marks :";
}
else
{
cout<<"Even no of students  selected for interview is : " <<evenCount<< " and the interview  is conducted on sunday ."<<endl;
}
cout<<"-----------------------------------------------------"<<endl;
if(oddCount==0){
cout<<"There is no student  who gain odd marks :";
}
else{
cout<<"Odd no of students  selected for interview is  : " <<oddCount<< " and the interview  is conducted on monday ."<<endl;
}
cout<<"Thank you .";
    return 0;
}