#include<bits/stdc++.h>
using namespace std;
// that's for decimal to binary 
int deciTobinary(int deciNum){
    int ans = 0 , pow = 1;

    while(deciNum > 0)
    {
        int reminder = deciNum %2 ;
        deciNum /= 2 ;

        ans += (reminder * pow);
        pow *= 10;
    }
    return ans;
}

//for binary to decimal
int binaryToDeci(int binaryNum){
    int ans = 0 , pow = 1;

    while(binaryNum > 0)
    {
        int reminder = binaryNum % 10 ;
        binaryNum /= 10;
        
        ans += (reminder * pow);
        pow *= 2 ;
    }
    return ans;
}

int main(){

    cout << "What do you want to do ?" << endl;
    cout << "1 . Binary to Decimal ." << endl ;
    cout<< "2 . Decimal to Binary." << endl;
    int type;
    cin >> type ;
    switch (type)
    {
    case 1:
    {
    int num ;
    cout << "Give me the number, which one you find binary - ";
    cin >> num ;

    cout <<deciTobinary (num) << endl;

    break;
    }
    
    case 2:
    {
        int num ;
        cout << "Give me the number, which one you find decimal - ";
        cin >> num;

        cout << binaryToDeci(num) << endl;
        break;
    }
    default:
    {
        cout << "Get only one or two ." << endl;
    }
    }
    return 0 ;
}