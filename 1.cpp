#include <iostream>
using namespace std;
int main() {
    int arr[]={-1,-5,-99,1,8,5,4,78};
    int positivecount=0;
    int negativecount=0;
    for(int i=0;i<=7;i++){
        if (arr[i]>=0)
        {
            positivecount=positivecount+1;
        }
        else{
            
            negativecount++;
        }
        
    };
    cout<<" no of positive elements of the array are:"<<positivecount<<endl;
    cout<<" no of negative element of the array:"<<negativecount<<endl;
}


