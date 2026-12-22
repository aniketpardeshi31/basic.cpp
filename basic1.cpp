#include<iostream>
using namespace std;
/*int main(){
  int age;

  cout<<"Enter the age : ";
  cin>>age;

  if(age<= 18){
    cout<<"you are minor";
  }

  return  0;
}*/

/*int main(){
    int age;
    cout<<"ENter the age : ";
    cin>>age;

    if (age <=18){
        cout<<"you are minor";

    }
    else{
    cout<<"you are mature enough";
    }
return 0;


}*/
/*int main(){
    int num;
    cout<<"Enter the number : ";
    cin>>num;

    if(num%2==0){
        cout<<"The number is even";
    }
    else{
        cout<<"The number is odd";
    }
    return 0;
}*/
/*int main(){
    int marks;
    cout<<"Enter  the marks : ";
    cin>>marks;

    if(marks>=90){
        cout<<"Grade:A";
    }
    else if (marks>=80){
        cout<<"Grade:B";
    }
    else if (marks>=70){
        cout<<"Grade:C";
    }
    else if (marks>=60){
        cout<<"Grade:D";
    }
    else{
        cout<<"Grade:F";
    }
return 0;
}*/


/*int main(){
    int age;
    char x;
    cout<<"Enter the age : ";
    cin>>age;

    if(age>=18){
        cout<<"you are mature enough";
        cout<<"Do you have id : \n Y/N : ";
        cin>>x;

        if(x=='Y' || x=='y'){
            cout<< "GOOD";

        }
        else{
            cout<<"SORRY";
        }
    }
    else{
        cout<<"you are minor";
    }


return 0;
}*/



/*int main(){
    int choice;

    cout<<"ENTER THE CHOICE : \n 1. Addition \n 2. Sub \n 3.multiplication \n 4.div \n : ";
    cin>>choice;

    switch (choice)
    {
        case 1:
            cout<<"you slected addition";
            break;
        
        case 2:
            cout<<"you selected substraction";
            break;

        case 3:
            cout<<"you selected multiplication";
            break;

        case 4: 
            cout<<"you selected division";
            break;
        
        default:
            cout<< "invalid choice";
            break;



    }
return 0;
}*/

//practice question

/*int main(){
    int a;
    cout<<"ENTER A NUMBER : ";
    cin>>a;

    if(a>0){
        cout<<"NUMBER IS POSITIVE";

    }
    else if(a==0){
        cout<<"NUMBER IS ZERO";
    }
    else{
        cout<<"NUMBER IS NEGATIVE";

    }
return 0;

}*/



//calculator using switch case

/*int main(){
    int a,b;
    cout<<"Enter the value of a : ";
    cin>>a;
    cout<<"Enter the value of b : ";
    cin>>b;
    
    int choice;
    cout<<"WHAT IS YOUR CHOICE : \n 1. Addition \n 2. Substraction \n 3. Multiplication \n 4. Division \n : ";
    cin>>choice;

    switch (choice)
    {
        case 1:
            cout<<"THE SUM IS : "<<a+b;
            break;
        case 2:
            cout<<"THE SUBSTRACTION IS : "<<a-b;
            break;
        case 3:
            cout<<"THE MULTIPLICATION IS : "<<a*b;
            break;

        case 4:
            if(b==0){
                cout<<"DIVISION BY ZERO IS NOT POSSIBLE";
            }
            else{
                cout<<"THE DIVISION IS : "<<a/b;
            }
            break;
        default :
            cout<<"ENTER A VALID INPUT";
            break;

    }
return 0;
}*/


//gym weekly remainder using switch case

/*int main(){
    float w,h;
    cout<<"ENTER YOUR WEIGHT IN KG : ";
    cin>>w;

    cout<<"ENTER YOUR HEIGHT : ";
    cin>>h;

    int day;

    cout<<"ENTER THE DAY NUMBER : ";
    cin>>day;

    switch (day){
        case 1:
            cout<<"Monday    - Chest, Shoulders, Triceps";
            break;
        case 2:
            cout<<"Tuesday   - Back, Biceps";
            break;
        case 3:
            cout<<"Wednesday - Legs, Abs";
            break;
        case 4: 
            cout<<"Thursday  - Chest, Shoulders, Triceps";
            break;
        case 5:
            cout<<"Friday    - Back, Biceps";   
            break;
        case 6:
            cout<<"Saturday  - Legs, Abs";
            break;  
        case 7:
            cout<<"Sunday    - Rest Day";
            break;
        default :
        cout<<"ENTER THE VALID INPUT";
        break;
    }
return 0;
 }*/

//new practice


