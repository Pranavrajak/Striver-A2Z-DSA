#include <iostream>
#include<cstdio>

void pattern01(int n){
        for(int i = 0; i < n ; i++){
            for (int j = 0 ; j < n ; j++){
                printf("* ");
            }
            printf("\n");
        }
}
void pattern02(int n){
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < i ; j++){
            std::cout << "* ";
        }
        std::cout << "\n";
    }
}
void pattern03(int n){
    for(int i = 0 ; i < n; i++){
        for(int j = 0 ; j<(n-i) ; j++){
            std::cout << "* ";
        }
        std::cout << "\n";
    }
}
void pattern04(int n){
    for(int i = 0 ; i < n ; i++){
        // spaces 
        for(int j = 0 ; j < (n-i); j++){
            std::cout << " " ; 
        }
        // stars 
        for ( int j = 0 ; j < (2*i+1); j++){
            std::cout <<"*";
        }
        // spaces
        for(int j = 0 ; j < (n-i); j++){
            std::cout << " " ; 
        }
        std::cout <<"\n";
    }
}
void pattern05(int n){
    for(int i = 1 ; i <= n ; i++){
        for (int j = 1 ; j <= i ; j++){
            std::cout << i;
        }
        std::cout <<"\n";
    }
}
void pattern06(int n){
    for(int i = 1 ; i <= n ; i++){
        for (int j = 1 ; j <= i ; j++){
            std::cout << j;
        }
        std::cout <<"\n";
    }
}
void pattern07(int n){
    for(int i = 1; i <= n ; i++){
        for(int j = 1 ; j<=(n-i); j++){
            std::cout <<j;
        }
        std::cout << "\n";
    }
}
void pattern08(int n){
    for(int i = 0 ; i < n ; i++){
        // spaces 
        for(int j = 0 ; j < i; j++){
            std::cout << " " ; 
        }
        // stars 
        for ( int j = 0 ; j < 2*n-(2*i+1); j++){
            std::cout << "*";
        }
        // spaces
        for(int j = 0 ; j < i; j++){
            std::cout << " " ; 
        }
        std::cout <<"\n";
    }
}
void pattern09(int n){
    for(int i = 1 ; i <= n ; i++){
        char ch = 'A';
        for (char j = 1 ; j < i ;j++){
            std::cout << ch <<" ";
            ch++;
        }
        std::cout <<"\n";
    }
}
void pattern10(int n){
    for(int i = 1 ; i <=2*n-1; i++){
        int stars = i;
        if(i>n) stars = 2*n-i;
        for(int j = 1 ; j<=stars; j++){
            std::cout <<"*";
        }
        std::cout <<"\n";
    }
}
void pattern11(int n){
    int num = 1;
    for(int i = 1 ; i <=n ; i++){
        for(int j = 1 ; j<=i ;j++){
            std::cout << num <<" ";
            num = num+1;
        }
        std::cout<<"\n";
    }
}
int main(){
    pattern11(9);
    return 0;
}