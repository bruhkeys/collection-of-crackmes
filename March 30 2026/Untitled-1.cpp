#include <iostream>
#include<string>
using namespace std;
void recursion(string& x,size_t y){
    if ((1+y)*2>=x.size()){
        return;
    }
    char u = x.at(y);
    x.at(y) = x.at(x.size()-1-y);
     x.at(x.size()-1-y) = u;
    recursion(x, (y+1));



}
int main(){
    string x;
    cin>>x;
    if(x.size()<8){
        return 0;
    }
    recursion(x,0);
    std::cout<<x;
cin>>x;
return 0;
}
