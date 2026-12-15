#include<iostream>
using namespace std;
void reverse(char name[],int n){
    int s=0;
    int e=n-1;
    while(s<e){
        swap(name[s++],name[e--]);
    }
}
int main(){
    char name[20];
    cout<<"Enter your name : ";
    cin>>name;
    cout<<"your name is : "<<name<<endl;
    int n=0;
    while(name[n]!='\0'){
        n++;
    }
    reverse(name,n);
    cout<<"your name after reversing is : "<<name<<endl;
}