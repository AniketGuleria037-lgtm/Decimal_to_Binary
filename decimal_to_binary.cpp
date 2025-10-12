#include<iostream>

int main() {
    int binary=0,decimal;
    int t=1,r;
    std::cout<<"Enter your decimal number\n";
    std::cin>>decimal;

    while(decimal>0) {
        r=decimal%2;
        decimal/=2;
        binary+=(r*t);
        t*=10;
    }
    std::cout<<"Your binary number is "<<binary;
    return 0;
}