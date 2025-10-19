#include <iostream>
#include <cstring>
#include <vector>
using namespace std;
int main(){
   cout<<"____________welcome to the bank system___________"<<endl;
   cout<<"\t"<<" i hope to enjoy of this system"<<endl;
   string n;
   string aliinfo="name:mahditohidi, father's name: ali , codemeli:0251673454";
   double alimojodi=2500;
   string sarainfo="name:saramovahedi , father's name:hamid , codemeli:022345678";
   double saramojodi=4300;
   cout<<"please enter a name:";
   cin>>n;
   if (n=="alitohidloo")
   {
    cout<<"_____________information are_____________"<<endl;
    cout<<aliinfo<<endl;
    cout<<"mojodi is:"<<alimojodi<<endl;
     cout<<endl;
   int i;
   int h;
   do
   {
    double g;
   cout<<"please enter your mission"<<endl;
   cout<<"1.variz , 2.bardasht , 3.mojodi , 4.exit:";
   cin>>i;
   if (i==1||i==2)
   {
      cout<<"please enter your mablagh:";
      cin>>g;
   }
   if (i==1)
   {
      cout<<"mojodi is:"<<alimojodi+g<<endl;
   }else if (i==2)
   {
       cout<<"mojodi is:"<<alimojodi-g<<endl;
   }else if (i==3)
   {
      cout<<"mojodi is:"<<alimojodi<<endl;
   }
   cout<<"please enter a number:";
   cin>>h;
   if (h==2)
   {
    continue;
   }
   
   } while (i!=4||h!=4);
   cout<<"many thanks";
   }
    if (n=="saramovahedi")
   {
    cout<<"_____________information are_____________"<<endl;
    cout<<sarainfo<<endl;
    cout<<"mojodi is:"<<saramojodi<<endl;
     cout<<endl;
   char i;
   int h;
   do
   {
    int g;
   cout<<"please enter your mission"<<endl;
   cout<<"1.variz , 2.bardasht , 3.mojodi , 4.exit:";
   cin>>i;
   if (i==1||i==2)
   {
      cout<<"please enter your mablagh:";
      cin>>g;
   }
   
    if (i==1)
   {
      cout<<"mojodi is:"<<saramojodi+g<<endl;
   }else if (i==2)
   {
       cout<<"mojodi is:"<<saramojodi-g<<endl;
   }else if (i==3)
   {
      cout<<"mojodi is:"<<saramojodi<<endl;
   }
   cout<<"please enter a number:";
   cin>>h;
   if (h==2)
   {
    continue;
   }
   
   } while (i!=4||h!=4);
   cout<<"many thanks";
}
return 0;
}
