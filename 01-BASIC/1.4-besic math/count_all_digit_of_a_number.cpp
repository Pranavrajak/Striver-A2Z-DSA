#include<iostream>

int main(){
    int n;
    std::cout <<"enter your numaber";
    std::cin >> n;
    int count = 0;
    while (n>0)
    {
        int lastdigit = n%10;
        count = count + 1;
        n = n/10;
    }
    std::cout << count;
    return 0;
}