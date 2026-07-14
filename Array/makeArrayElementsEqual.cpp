#include <iostream>
using namespace std;
#include <vector>
#include <climits>

int cost(vector<int> &arr, int num){
    int cost = 0;
    for(int x : arr){
        cost += abs(x - num);
    }

    return cost;
}

int makeEqual(vector<int> &arr){
    int maxi = INT_MIN;
    int mini = INT_MAX;

    for(int x : arr){
        maxi = max(maxi, x);
        mini = min(mini, x);
    }

    int l = mini, r = maxi;
    int minCost = INT_MAX;

    while(l <= r){
        int mid = r - (r - l) / 2;

        int midCost = cost(arr, arr[mid]);
        int mid1Cost = cost(arr, arr[mid - 1]);

        if(midCost > mid1Cost){
            r = mid - 1;
            minCost = mid1Cost;
        }
        else{
            l = mid + 1;
            minCost = midCost;
        }
    }

    return minCost;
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

    int res = makeEqual(arr);

    cout << res;
}