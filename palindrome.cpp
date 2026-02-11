// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     cout << "Enter number of terms: ";
//     cin >> n;

//     int a = 0, b = 1, next;

//     for(int i = 0; i < n; i++) {
//         cout << a << " ";
//         next = a + b;
//         a = b;
//         b = next;
//     }

//     return 0;
// }





// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     cout << "Enter number number ";
//     cin >> n;
//   int first=(n/10)/10;
//   int lst=n%10;
//   if(first == lst){
//       cout<<"true"<<endl;
//   }
//   else{
//       cout<<"false"<<endl;
//   }
  
   

//     return 0;
// }


// #include <iostream>
// using namespace std;

// int main() {
//     int arr[5] = {3, 7, 2, 9, 5};
//     int sum = 0;
// int av;
//     for(int i = 0; i < 5; i++) {
//         sum += arr[i];
//     }
//      av=sum/5;
//       cout<<sum<<endl;
//           cout<<av<<endl;
    

//     return 0;
// }


// task-6
// #include<iostream>
// #include<string>

// using namespace std;

// struct Employee{
//     int ID;
//     string name;
//     int salary;
// };


// int main(){
    
//     int size = 0;
    
//     cout<< "enter the size of array:  " << endl;
//     cin >> size;
    
//     Employee emp[size];
    
//     for(int i=0; i<2; i++){
//         cout<< "Enter you're id:  " << endl;
//         cin >> emp[i].ID;
//         cout << "enter you're name:" << endl;
//         cin >> emp[i].name;
//         cout<<"enter you valid salary:  " << endl;
//         cin >> emp[i].salary;
//     }
    
//     for(int i=0; i< 4; i++){
//         cout<< "current index number is:  " << i << " empyee id is: " << emp[i].ID << " Employee name is: " << emp[i].name << endl;
//     }
//     return 0;
// }




// #include<iostream>
// #include<string>

// using namespace std;

// struct Employee{
//     int ID;
//     string name;
//     int salary;
// };


// int main(){
    
//     int size = 0;
    
//     cout<< "enter the size of array:  " << endl;
//     cin >> size;
    
//     Employee emp[size];
    
//     for(int i=0; i<2; i++){
//         cout<< "Enter you're id:  " << endl;
//         cin >> emp[i].ID;
//         cout << "enter you're name:  " << endl;
//         cin >> emp[i].name;
//         cout<<"enter you valid salary:  " << endl;
//         cin >> emp[i].salary;
//     }
    
//     for(int i=0; i< 2; i++){
//         cout<< "current index number is:  " << i << " empyee id is: " << emp[i].ID << " Employee name is: " << emp[i].name << endl;
//     }
    
//     return 0;
// }

// samir singh kshatriya
// 02:39
#include<iostream>
#include<string>
#include<fstream>

using namespace std;

struct Employee{
    int ID;
    string name;
    int salary;
};


int main(){
    
    int size = 0;
    
    cout<< "enter the size of array:  " << endl;
    cin >> size;
    
    Employee emp[size];
    
    for(int i=0; i<2; i++){
        cout<< "Enter you're id:  " << endl;
        cin >> emp[i].ID;
        cout << "enter you're name:  " << endl;
        cin >> emp[i].name;
        cout<<"enter you valid salary:  " << endl;
        cin >> emp[i].salary;
        
        // file write operation.......
        ofstream file;
        
        file.open("sample.txt", ios::app);
        
        if(file.is_open()){
            
            file<< "Employee ID: " << emp[i].ID<< endl;
            file << "Employee Name: " << emp[i].name<< endl;
        }
        
        file.close();
        
    }
    
    for(int i=0; i< 2; i++){
        cout<< "current index number is:  " << i << " empyee id is: " << emp[i].ID << " Employee name is: " << emp[i].name << endl;
    }
    
    return 0;
}