/*
Compile: Run $g++ -std=c++17 -Wall -Wextra 01KnapsackProblem.cpp -o test
 */

#include <iostream>
/*     //Solution 1: Using two-dimention arrary//
int dp[30][30];
int w[30], c[30];

int main(){
    int count, v;
    std::cin>>v>>count;
    for(int i=1; i<=count;i++){
    std::cin>>w[i]>>c[i];
    }

    for(int i=1;i<=count;i++){
        for(int j=1; j<=v;j++){
            if(w[i]>j) dp[i][j]=dp[i-1][j];
            else dp[i][j]=std::max(dp[i-1][j],dp[i-1][j-w[i]]+c[i]);
        }
    }
    for(int i=0; i<=count;i++){
        for(int j=0; j<=v; j++){
            std::cout<<dp[i][j]<<" ";
        }
        std::cout<<"\n";
    }
return 0;
}
*/ 

      //Solution 2: 1-Dimention arrary 
int w[30],c[30];
int dp[30];

int main(){
    int count,V;
    std::cin>>V>>count;
    for(int i=1;i<=count;i++){
        std::cin>>w[i]>>c[i];
    }   

    for(int i=1; i<=count;++i){
        for(int j=V;j>=1;j--){
        if (j>=w[i])  dp[j]= std::max(dp[j],dp[j-w[j]]+c[j]);
        }       
        //if j<w[i], nothing changed because it will keep the n-1 value.

        for(int i=0;i<=count;i++){
            std::cout<<dp[i]<<" ";
        }
}
}