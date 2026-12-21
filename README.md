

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