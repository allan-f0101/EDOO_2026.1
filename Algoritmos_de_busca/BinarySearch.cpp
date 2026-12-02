#include <iostream>
#include <vector>

using namespace std;

int BinarySearch(vector<int>& A, int k){
    int l = 0;
    int r = A.size() - 1;

    while(l <= r){
        int resto = (l + r) % 2;
        int m = (l + r - resto) / 2;

        if(k < A[m]){
            r = m - 1;
        }
        else if(k > A[m]){
            l = m + 1;
        }
        else{
            return m;
        }
    }
    return -1;

}

int RecursiveBinarySearch(vector<int>& A, int l, int r, int k){
    int l = 0;
    int r = A.size() - 1;

    if(l > r){
        return -1;
    }

    int resto = (l + r) % 2;
    int m = (l + r - resto) / 2;
    
    if(k < A[m]){
        return RecursiveBinarySearch(A, l, m - 1, k);
    }
    else if(k > A[m]){
        return RecursiveBinarySearch(A, m-1, r, k);
    }
    else{
        return m;
    }
}

int main(){
    int array[15];
    return 0;
}