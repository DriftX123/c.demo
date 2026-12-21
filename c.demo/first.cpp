/*
#include<iostream>
using namespace std;
int main(){
    cout<<"tayyab"<<"\n";
   cout<<"\n";
    cout<<"helo";
}

#include<iostream>
using namespace std;
int main(){
    cout<<4+3;//output 7
}

#include<iostream>
using namespace std;
int main(){
    int x;
    x=6;
    cout<<x+9;//otput 15
}

#include<iostream>
using namespace std;
int main(){
    int x,y;
    x=6;
    y=6;
    cout<<x+y;//output 12
}

#include<iostream>
using namespace std;
int main(){
    int c=8;
    cout<<c;
    c=10;
    cout<<c;
}

#include<iostream>
using namespace std;
int main(){
    int x=6;
    x++;
    cout<<x;//output 7
    x--;
    cout<<x;//output 6
    ++x;
    cout<<x;//output 7
    --x;
    cout<<x;//output 6
}

#include<iostream>
using namespace std;
int main(){
    int x=8;
    cout<<x++ + 2;//output 10
    cout<<++x + 2;//output 7
}

//area of a circle
#include<iostream>
using namespace std;
int main(){
    float r=1.2;
    //float y=3.142*r*r;
    cout<<"area of circle is:";
    cout<<3.142*r*r;
   // cout<<y;//both have same output
}

#include<iostream>
using namespace std;
int main(){
    int $=6;//$ can be a variable
    cout<<$;
}


//FOR taking input
#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"enter number"
    cin>>x;
    cout<<"x=";
    cout<<x;
}

#include<iostream>
using namespace std;
int main(){ 
    int x;
    cout<<"enter x:";
    cin>>x;
    int y;
    cout<<"enter y";
    cin>>y;
    cout<<x+y;
}

#include<iostream>
using namespace std;
int main(){
    int x=2;
    int y=8;
    cout<<x%y;//output is 2 bcz in c++ id demoniatori is small then numenator then small value become answer

}
//TYPE CASTING
#include<iostream>
using namespace std;
int main(){
    int x;
    cin>>x;
    cout<<(float)x/2;
}
TAKING INPUT CHARACTER
#include<iostream>
using namespace std;
int main(){
    char ch;
    cin>>ch;
    cout<<"char is="<<ch;
}

//IF/ELSE 
#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"enter x";
    cin>>x;
   // int y;
    //cout<<"enter y";
    //cin>>y;
    if(x%2==0){
        cout<<"x is even";
    }
    else{
        cout<<"x is not even";
    }
}

#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"enter x";
    cin>>x;
    if(x>99 && x<1000){
        cout<<"x is three digit number ";
    }
    else{
        cout<<"x is not a three digit number";
    }
}

#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"enter x to check wheter it is divisible or not";
    cin>>x;
    if(x%5==0 && x%3==0){
        cout<<"it is divisible by 5&3";
    }
    else{
        cout<<"it is not divisible";
    }
}

#include<iostream>
using namespace std;
int main(){
    int age1=45;
    int age2=105;
    int age3=88;
    if(age1>age2){
        if(age1>age3){
            cout<<"age1 is greater";
        }
        else{
            cout<<"age 3 i largest";
        }
    }
    else{
        cout<<"age2 is gratest";
    }
}

//TERNARY OPERATOE
//CONDITION ?IF TRUE:IF FALSE
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter number";
    cin>>n;
    (n%2==0)?cout<<"true":cout<<"false";
}

LOOPS IN C++

#include<iostream>
using namespace std;
int main(){
    int i=0;
    int n=100;
    for(i=0;i<n;i++){
        cout<<i<<" ";
    }
}

#include<iostream>
using namespace std;
int main(){
    int i;
    int n=19;
    for(i=1;i<=10;i++){
            cout<<i*n<<" ";
    }
}                                                  .                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter number";
    cin>>n;
    int fact=1;
    for(int i=1;i<=n;i++){
        fact=fact*i;
    }
    cout<<fact;
}

#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n";
    cin>>n;
    int i;
    bool flag=true;
    for(i=2;i<=n/2;i++){
        if(n%i==0){
            flag=false;
            break;
        }
    }
    if(flag==true){
        cout<<"number is prime";
    }
    else{
        cout<<"number is composite";
    }
}

#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter digit";
    cin>>n;
    int i;
    int count=0;
    while(n>0){
        n=n/10;
        count++;
    }
    cout<<count;
}
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter digit";
    cin>>n;
    int digit;
    int product=1;
    int i=0;
    while(n>0){
        digit=n%10;
        product*=digit;
        n=n/10;
    }
    cout<<product;
}

#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int r=0;
    int digit;
    while(n!=0){
        digit=n%10;
        r=r*10;
        r+=digit;
        n=n/10;
    }
    cout<<r;
}

#include<iostream>
using namespace std;
int main(){
    int i=65;
    while(i<=90){
        cout<<i<<" "<<(char)i<<" ";
        i++;
    }
}

//FUNCTIONS & POINTERS 
#include<iostream>
using namespace std;
int fact(int x);

int main(){
    int n,r,a,b,c;
    cout<<"enter n";
    cin>>n;
    cout<<"enter r";
    cin>>r;
    a=fact(n);
    b=fact(r);
    c=fact(n-r);
    cout<<a/(b*c);

}
int fact(int x){
    int i;
    int fact=1;
    for(i=1;i<=x;i++){
        fact=fact*i;
    }
    return fact;
}

#include<iostream>
using namespace std;
void swap(int*a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}
int main(){
    int a,b;
    cout<<"enter a";
    cin>>a;
    cout<<"enter b";
    cin>>b;
    swap(&a,&b);
    cout<<"a="<<a;
    cout<<"b="<<b;
}

#include<iostream>
using namespace std;
int sum(int n){
    int s=0;
    for(int i=1;i<=n;i++){
        s=s+i;
    }
    return s;
}
int main(){
    cout<<sum(5)<<endl;

}

#include<iostream>
using namespace std;
int fact(int n){
    int f=1;
    for(int i=1;i<=n;i++){
        f=f*i;
    }
    return f;
}
int fact1(int n,int r){
    return fact(n)/(fact(r)*fact(n-r));
}


int main(){
    int n=8;
    int r=2;
    cout<<"answer is="<<fact1(n,r)<<endl; 
}

#include<iostream>
using namespace std;
void prime(int n){
    int result =1;
    for(int i=2;i<n;i++){
        if(n%i==0){
            result=1;
        }
        else{
            result=0;
        }
    }
    if(result==1){
        cout<<"prime";
    }
    else{
        cout<<"not prime";
    }
}
int main(){
    int n;
    cout<<"enter number";
    cin>>n;
    prime(n);

}

#include<iostream>
using namespace std;
bool prime(int d){
    if(d<2){
        return false;
    }
    else{
        for(int i=2;i<d;i++){
            if(d%i==0){
                return false;
            }
        }
        return true;
    }
}
void digits(int n){
    while(n>0){
        int digit=n%10;
        if(prime(digit)){
            cout<<"prime numbers are in a given digit is="<<digit<<" ";
        }
        n=n/10;
    }
}


int main(){
    int n;
    cout<<"enter number";
    cin>>n;
    digits(n);
    return 0;
}

#include<iostream>
using namespace std;
void fib(int n){
    int next;
    int a=0;
    int b=1;
    for(int i=1;i<=n;i++){
        cout<<a<<" ";
        next=a+b;
        a=b;
        b=next;
    }
}
int main(){
    int n;
    cin>>n;
    fib(n);
    return 0;
}

#include<iostream>
using namespace std;
int dectobinary(int decimal){
    int ans=0;
    int pow=1;
    int reminder;
    while(decimal>0){
        reminder=decimal%2;
        decimal=decimal/2;
        ans+=(reminder*pow);
        pow=pow*10;
    }
return ans;
}
int main(){
    cout<<dectobinary(50);
    return 0;
}

#include<iostream>
using namespace std;
int dectobinary(int binary){
    int reminder;
    int ans=0;
    int pow=1;
    while(binary>0){
        reminder=binary%10;
        ans+=reminder*pow;
        binary=binary/10;
        pow=pow*2;
    }
    return ans;
}
int main(){
    cout<<dectobinary(101);
    return 0;
}

//ARRAY:
#include<iostream>
using namespace std;
int main(){
    int marks[4]={3,6,10,67};
    int smallest=INT32_MAX;
    for(int i=0;i<4;i++){
        if(marks[i]<smallest){
            smallest=marks[i];
        }
    }
    cout<<"smallest number is="<<smallest<<endl;
}

#include<iostream>
using namespace std;
int main(){
    int marks[6]={1,2,3,4,5,7};
    int largest=INT32_MIN;
    for(int i=0;i<6;i++){
        largest=max(marks[i],largest);
    }
    cout<<"largest number is="<<largest<<endl;
    
}

#include<iostream>
using namespace std;
int main(){
    int marks[6]={1,2,3,4,5,7};
    int index=1;
    int largest=INT32_MIN;
    for(int i=0;i<6;i++){
        largest=max(marks[i],largest);
        index=i;
    }
    cout<<"largest number is="<<largest<<endl;
    cout<<"largest number i found at index="<<index<<endl;

}




//LINEAR SEARCH ALOGOITHMS;
#include<iostream>
using namespace std;
int search(int arr[],int n){
    int target=8;
    int index=0;
    for(int i=0;i<7;i++){
        if(arr[i]==target){
            index=i;
        }
    }
    cout<<"found at index ="<<index;

}
int main(){
    int arr[7];
    for(int i=0;i<7;i++){
        cin>>arr[i];
    }
    search(arr,7);
}

//REVERSE AN ARRAY
#include<iostream>
using namespace std;
int reverse(int arr[],int n){
    for(int i=n-1;i>=0;i--){
        cout<<arr[i];
    }
}
int main(){
    int arr[3]={1,2,3};
    reverse(arr,3);

}

//REVERSE ARRAY WITH TWO POINTER APPROCH
#include<iostream>
using namespace std;
int reverse(int arr[],int n){
    int start=0;
    int end=n-1;
    while (start<end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
}
int main(){
    int arr[3]={1,2,3};
    reverse(arr,3);
    for(int i=0;i<3;i++){
        cout<<arr[i]<<" ";
    }
}

#include<iostream>
using namespace std;
int sum_pro(int arr[],int n){
    int sum=0;
    for(int i=0;i<n;i++){
        sum=sum+arr[i];
    }
    cout<<"sum of an array is:"<<sum;
    int product=1;
    for(int i=0;i<n;i++){
        product*=arr[i];
    }
    cout<<"product of an array is "<<endl;
    return product;
}

int main(){
    int arr[5];
    cout<<"enter 4 elemt in an array";
    for(int i=0;i<5;i++){
        cin>>arr[i];
    }
    cout<<sum_pro(arr,5);
}


//UNIQUE VALUES ARRAY:
#include<iostream>
using namespace std;
void unique(int arr[],int n){
    for(int i=0;i<n;i++){
        int count=0;
        for(int j=0;j<n;j++){
            if(arr[i]==arr[j]){
                count++;
            }
        }
        if(count==1){
            cout<<"unique number are "<<arr[i]<<" ";
        }
    }
}
int main(){
    int arr[5];
    cout<<"enter 4 elemt in an array";
    for(int i=0;i<5;i++){
        cin>>arr[i];
    }
    unique(arr,5);

}

//INTERSECTION BETWEEN TWO NUMBER
#include<iostream>
using namespace std;
void inter(int arr1[],int arr2[],int n1,int n2){
    for(int i=0;i<n1;i++){
        for(int j=0;j<n2;j++){
            if(arr1[i]==arr2[j]){
                cout<<arr1[i]<<" ";
            }
        }
    }
}

int main(){
    int arr1[5];
    int arr2[5];
    for(int i=0;i<5;i++){
        cout<<"enter elements in arr1"<<endl;
        cin>>arr1[i];
    }
    for(int j=0;j<5;j++){
        cout<<"enter elements in arr2"<<endl;
        cin>>arr2[j];
    }
    inter(arr1,arr2,5,5);
}

SWAPP VALUES IN ARRAY
#include<iostream>
using namespace std;
void swap(int arr[],int n){
    int maxindex=0;
    int minindex=0;
    for(int i=0;i<n;i++){
        if(arr[i]>arr[maxindex]){
            maxindex=i;
        }
        if(arr[i]<arr[minindex]){
            minindex=1;
        }
    }
    //swappint;
    int temp=arr[maxindex];
    arr[maxindex]=arr[minindex];
    arr[minindex]=temp;
    //updated array 
    for(int i=0;i<n;i++){
        cout<<arr[i];
    }
}
int main(){
    int arr[5];
    cout<<"enter 4 elemt in an array";
    for(int i=0;i<5;i++){
        cin>>arr[i];
    }
    swap(arr,5);
}



//VECTORS IN DSA

//vector<data type> name;
#include<iostream>
#include<vector>
using namespace std;
int main(){
    //vector<int>vec
    //vector<int>vec(3,0) where 3 represent size of vector,0 represent har index per kia value honi chaiyai
    vector<int>vec={1,2,3};
    cout<<vec[0];
}

#include<iostream>
#include<vector>
using namespace std;
int main(){
    //its like a calloc
    vector<int>vec(3,0);
    cout<<vec[0];
    cout<<vec[0];
    cout<<vec[0];

}

#include<iostream>
#include<vector>
using namespace std;
int main(){
    //its like a calloc
    vector<int>vec(3,0);
    for(int i:vec){
        cout<<i<<endl;
    }
}


#include<iostream>
#include<vector>
using namespace std;
int main(){
    //its like a calloc
    vector<char>vec={'a','b','c','d'};
    for(char i:vec){
        cout<<i<<endl;
    }
}
*/
#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[5]={1,2,3,4,5};
    for(int st=0;st<5;st++){
        for(int end=st;end<5;end++){
            for(int i=st;i<=end;i++){
                cout<<arr[i]<<" ";
            }
        }
    }
}