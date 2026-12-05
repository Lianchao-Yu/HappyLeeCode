//Compile: $ g++ -std=c++17 -Wall -Wextra Full_KnapsackProblem.cpp -o test
#include <iostream>

int w[30],c[30];
int dp[30];
int main(){
    int count, V;
    std::cin>>V>>count;
    for(int i=1;i<=count;i++){
        std::cin>>w[i]>>c[i];
    }

    for(int i=1;i<=count;i++){
        for(int j=1;j<=V;j++){
            if(j>=w[i]){
            dp[j]=std::max(dp[j],dp[j-w[i]]+c[i]);
            }
        }
    }

    // for(int i=0; i<=V;i++){
    //     std::cout<<dp[i]<<"";
    // }
    
    std::cout<<dp[V];
}
