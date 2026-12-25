#include <iostream>
using namespace std;
/*int main(){
    int a;
    int v;
    cout<<"Enter the value of v : ";
    cin>>v;

    for(a=0;a<=v; a++){
        cout<<a<<endl;
    }

return 0;
}*/

// while loop
/*int main(){
    int a = 1;
    while(a<=10){
        cout<<"hello world\n";
        a++;
    }
return 0;
}*/

//nested for loop

int main() {
    for(int i=1; i<=3; i++) {
        for(int j=1; j<=3; j++) {
            cout << "* ";
        }
        cout << endl;
    }
    return 0;
}