#include <stdio.h>
int countNum(int n, int compr);
int PowerFunction(int base, int pow);
int odd_product(int n);

int main()
{
 
    printf("%d",odd_product(1235));
}

int countNum(int n, int compr)
{   //
    if (n == 0)
        return 0;
    //
    int current=(n % 10 == compr) ? 1 : 0;

    //
    return current+countNum(n/10,compr);
}

int PowerFunction(int base, int pow){
    if(pow==0)return 1;

    return PowerFunction(base,pow-1)*base;

}

int StringLength(char *str){
    if(*str=='\0'){
return 0;
    }
    return StringLength(str+1)+1;
}

int odd_product(int n){
    if(n==0)return 1;
    int current=(n%2)!=0?(n%10):1;
    return current*odd_product(n/10);
}

void ReverseArr(int* Arr, int low, int high){
    if(low>=high)return;

    //swap
    int temp=Arr[low];
    Arr[low]=Arr[high];
    Arr[high]=temp;

    return ReverseArr(Arr,low+1,high-1);

}

int Even_Element(int *Arr, int length)
{
    if(length==0)return 1;
    
    return (Arr[length-1]%2==0) && Even_Element(Arr,length-1);
}

int DigRoot(int n)
{
    if(n<10){
        return n;
    }
    int digi=DigRoot(n/10)+n%10;
    return digi<10?digi:DigRoot(digi);

}


