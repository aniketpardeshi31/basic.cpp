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
/*int main(){
    string name;
    cout<<"ENTER THE FULL NAME : ";
    getline(cin,name );

    cout<<name;

return 0;
}*/


// basic operation
/*int main(){
    string a;
    string b;

    cout<<"ENTER THE VALUE : ";
    cin>>a;

    cout<<a.length() << endl;
    cout<<a[0];
}*/

//college name
/*#include <iostream>
#include <string>
using namespace std;

int main() {
    string college = "Your College Name";

    cout << college;

    return 0;
}*/
//Create an array of 4 subject marks and update the second subject's
/*#include <iostream>
using namespace std;

int main() {
    int marks[4] = {70, 75, 80, 85};

    marks[1] = 90;

    cout << marks[1];

    return 0;
}*/

int main(){
    string name = "Aniket ";
    string lst = "Pardeshi ";

    string full = name + " " + lst;

    cout<<"Full name is : "<<full;

    name[3] = 's';
    cout<<name;

    name.append(lst);
    cout<<name;

    cout<<name.find('e');

return 0;
}
