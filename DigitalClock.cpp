#include <iostream>
#include <windows.h>
using namespace std;
int main() {
int hr, min, sec;
cout<<"Enter time in format HH:MM:SS -> ";
cin>>hr>>min>>sec;
while(true) {
while(hr<24) {
while(min<60) {
while(sec<60){
Sleep(1000); // 1000 milliseconds, hr ek sec k baad inc ho
system("cls"); // clear screen
cout<<hr<<" : "<<min<<" : "<<sec<<endl;
sec++;
}
min++;
sec=0;
}
hr++;
min=0;
}
hr=0;
}
return 0;
}