#include <iostream>
using namespace std;

/*int main() {

    string name = "Aniket";
    cout<<name;

    return 0;
}*/

//TAKE INPUT
/*int main(){
    string name;
    cout<<"ENTER THE NAME : ";
    cin>>name;

    cout<<name;

}*/

//GETLINE() = TO ACCEPT WITH SPACE 
int main(){
    string name;
    cout<<"ENTER THE FULL NAME : ";
    getline(cin,name );

    cout<<name;

return 0;
}