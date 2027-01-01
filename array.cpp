#include<iostream>
using namespace std;
/*int main(){
    int age[5]={20,30,40,50,60};

    cout<<age[4];
return 0;
}*/
 // update an value 
 /*int main(){
    int age[5]={20,30,50,70,60};

    age[4]=6;

    cout<<age[4];

return 0;
 }*/

 //sum of two number without loop
 /*int main(){

    int num[5];

    cout<<"Enter the first value ";
    cin>>num[1];
    
    cout<<"Enter the second value ";
    cin>>num[2];

    cout<<"Enter the third value ";
    cin>>num[3];

    int sum = num[1] + num[2] + num[3];

    cout<<"Sum : " << sum;

return 0;
}*/

/*int v(){
    int a,b;
    cout<<"ENTER ANY NUMBER ";
    cin>>a;
    

    int sum = a*a; 
    cout<<sum;
}

int main(){
    v();

return 0;
}*/




#include <string>

int calculateTotal(int a, int b, int c) {
    return a + b + c;
}

float calculatePercentage(int total) {
    return total / 3.0;
}

void checkResult(float percentage) {
    if (percentage >= 40) {
        cout << "Result: PASS";
    }
    else {
        cout << "Result: FAIL";
    }
}

int main() {
    string name;
    int m1, m2, m3;

    cout << "Enter student name: ";
    getline(cin, name);

    cout << "Enter marks of 3 subjects: ";
    cin >> m1 >> m2 >> m3;

    int total = calculateTotal(m1, m2, m3);
    float percentage = calculatePercentage(total);

    cout << "\n----- STUDENT RESULT -----\n";
    cout << "Name: " << name << endl;
    cout << "Total: " << total << "/300" << endl;
    cout << "Percentage: " << percentage << "%" << endl;

    checkResult(percentage);

    return 0;
}

