
/*int main() {
   int a , v , j;
   char b='*';
   cout<<"Enter the number of rows: ";
   cin>>v;

   for(a=1;a<=v;a++)
   {
      for(j=1;j<=a;j++)
      {  
         if(j==a)
         cout<<b;
         else
         cout<<" ";
      }
   cout<<'\n'; 
   
   }
}*/
/*int main() {
   int a , v , j;
   char b='*';
   cout<<"Enter the number of rows: ";
   cin>>v;

   for(a=1;a<=v;a++)
   {
      for(j=1;j<=a;j++)
      {  
         if(j==a)
         cout<<b;
         else
         cout<<" ";
      }
   cout<<'\n'; 
   }
   
   for(a=j;a>=1;a--)
   
   {  
      
      for(j=a;j>=1;j--)
      {
         if(j==1)
         cout<<b;
         else
         cout<<" ";
         
      }
   cout<<'\n';
   }
   
   return 0;*/
   
#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter the value of a : ";
    cin>>a;
    cout<<"Enter the value of b : ";
    cin>>b;

    
    cout<<"The sum is : "<<a+b;

return 0;

}