#include <iostream>
#include <vector>
#include <utility>
#include <unordered_map>

using namespace std;

    //1rst code
// pair<int,int> twoSum(const vector<long long> &arr, long long target) {
//     unordered_map<long long, int> mp;
//
//     for (int i=0; i<arr.size();i++) mp[target - arr[i]] = i;
//         //key: (target - i), value: [index] (0 -> .size()-1 )
//
//     int i=0,j=-1;
//     while (i<arr.size()) {
//         auto it = mp.find(arr[i]);
//         if (it != mp.end() && it->second != i) {
//             j=it->second;
//             break;
//         }
//         i++;
//     }
//
//     if (j == -1) i=-2;
//
//     return pair<int,int> {i+1,j+1}; //Check ở thằng .first: -1 là ko có; else là in ra cặp
// }

    //2nd code (Fixing)
pair<int,int> twoSum(const vector<long long> &arr, long long target) {
    unordered_map<long long, int> mp;
    //key: (target - i), value: [index] (0 -> .size()-1 )
    for (int i=0; i<arr.size();i++) {
        //Chạy Một-chiều v duyệt (target - arr[i]):
        //  Nếu .find() thấy trong map ==> .find()->second (aka index đã lưu) đó nhỏ hơn
        //      ==> Trả v luôn < ->sec+1, i+1> đó
        //  Else: Đưa vào trong map để cho .find() trong các lần sau
        auto it = mp.find(target - arr[i]); //Duyệt .find(<phần hiệu target - arr[i]>)
        //Check nếu:
        if (it != mp.end()) { //Có trong map => Trả về luôn
            return pair<int,int> (it-> second + 1, i + 1);
        }
        else mp[arr[i]] = i; //Ko có => Lưu cặp <arr[i]...> vào map cho các lần duyệt sau
    }

    return pair<int,int> {-1,0}; //Duyệt trên ko có => auto ko tồn tại cặp thỏa mãn ==> Trả về -1 như y/c
}


int main() {
    int n;
    long long target;
    cin >> n >> target;

    vector<long long> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    pair<int,int> ans = twoSum(arr, target);
    if (ans.first == -1) {
        cout << -1 << endl;
    } else {
        cout << ans.first << " " << ans.second << endl;
    }

    return 0;
}



