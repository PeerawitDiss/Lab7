#include<iostream>
#include<string>

using namespace std;

int main(){
    string password;
    cout << "Create a password: ";
    cin >> password;
    int s = 0;
    int i = 0;
    while(i < 7){
        if(password[i] == '7' and password[i+1] == '7' and password[i+2] == '7'){
            if(i == 0){
                if(password[i+3] != '7'){
                    cout << "Good password.";
                    return 0;
                }
            }
            if(i > 0){
                if(password[i-1] != '7' and password[i+3] != '7'){
                    cout << "Good password.";
                    return 0;
                }
            }
        }
        i++;
    }
    cout << "Bad password.";
    return 0;
}