#include <iostream>
using namespace std;
#include <vector>


vector<int> productSelf(vector<int> &arr){
    int n = arr.size();
    vector<int> res(n,1);
    int preProd = 1;

    for (int i = 0; i < n-1;i++){
        preProd *= arr[i];
        res[i+1] = preProd;
    }

    int sufProd = 1;
    for (int i = n - 1; i > 0;i--){
        sufProd *= arr[i];
        res[i - 1] *= sufProd;
    }

    return res;
}

int main(){
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n;i++){
        cin >> arr[i];
    }

    for (int i = 0;i < n;i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    cout << "before function" << endl;

    vector<int> res = productSelf(arr);

    cout << "after function" << endl;

    for(int x : res){
        cout << x << " ";
    }
    cout << endl;

    return 0;
}