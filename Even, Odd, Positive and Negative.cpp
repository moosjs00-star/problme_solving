#include <iostream>

using namespace std;

int main()
{

int x,y;
cin>>x;
int even = 0;
int odd = 0;
int postive = 0;
int nagative = 0;
for(int i = 1;i<=x;i++){
cin>>y;
if(y < 0){
   nagative ++;
}
else if(y > 0){
   postive ++;
}
 if(y % 2 == 0){
    even ++;
}
else if(y % 2 != 0){
    odd ++;
}}
cout<<"Even: "<<even<<endl;
cout<<"Odd: "<<odd<<endl;
cout<<"Positive: "<<postive<<endl;
cout<<"Negative: "<<nagative<<endl;

return 0 ;
}
