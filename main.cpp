#include<iostream>
#include<string.h>
#include<stdlib.h>
using namespace std;
 
 class Library{
     
    public:
      int id;
      char book_name[100];
      char author[100];
      char student_name[100];
      int price;
      int pages;
 };
 
int main(){
    
    Library lib[200];
    int input=0;
    int count=0;
    
    while(input!=3){
        start:
        cout<<"Enter 1 to input new details of student"<<endl;
        cout<<"Enter 2 to display details"<<endl;
        cout<<"Enter 3 to exit"<<endl;
        cin>>input;
        switch(input){
            case 1:
               cout<<"Enter Book Id:"<<endl;
               cin>>lib[count].id;
               cout<<"Enter Book Name:"<<endl;
               cin>>lib[count].book_name;
               //getline(cin,lib[count].book_name);
               cout<<"Enter Book Author:"<<endl;
               cin>>lib[count].author;
               //getline(cin,lib[count].author);
               cout<<"Enter Student Name:"<<endl;
               cin>>lib[count].student_name;
               //getline(cin,lib[count].student_name);
               cout<<"Enter Book Price:"<<endl;
               cin>>lib[count].price;
               cout<<"Enter Book page:"<<endl;
               cin>>lib[count].pages;
               count++;
               break;
            case 2:
            
               for(int i=0;i<count;i++)
               {
                   cout<<"\t\t\t----------------------------"<<endl;
                   cout<<"STUDENT "<<i+1<<" DETAILS "<<endl;
                   cout<<"Book Id:"<<lib[i].id<<endl;
                   cout<<"Book name:"<<lib[i].book_name<<endl;
                   cout<<"Book author:"<<lib[i].author<<endl;
                   cout<<"student name:"<<lib[i].student_name<<endl;
                   cout<<"Book price:$"<<lib[i].price<<endl;
                   cout<<"Book pages:"<<lib[i].pages<<endl;
                   cout<<"\t\t\t----------------------------"<<endl;
                }
                break;
            case 3:
                exit(0);
            default:
                cout<<"Sorry..You have entered wrong option please try again"<<endl;;
                goto start;
        }
    }       
 }      
        
   
   
   
   
   
   
   
   
   
   
   
   
        
        
        
        
        
      