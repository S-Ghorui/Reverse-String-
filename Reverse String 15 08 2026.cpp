#include<iostream>
using namespace std;
int main(){
string str;
cout<<"Enter the String Element : ";
getline(cin,str);
int st = 0;
int end = str.size() - 1;
while(st<end){
swap(str[st++],str[end--]);
}
cout<<str<<endl;
return 0;
}
