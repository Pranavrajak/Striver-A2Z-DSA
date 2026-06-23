#include<iostream>

int main(){
    int n;
    std::cout<<"enter the digits: ";
    std::cin >> n;
    int reverse = 0;
    while (n>0)
    {
        int lastdigit = n%10;
        n = n/10;
        reverse = (reverse *10)+lastdigit;
    }

    std::cout << reverse ;
    
    return 0;
}