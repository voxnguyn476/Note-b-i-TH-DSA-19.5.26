#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <unordered_map>

using namespace std;


vector<pair<char,int>> countFrequency(const string &s) { // Đoạn viết code
    //Quá trình:
        //B1: Đếm nhanh bằng Unordered_map (aka "Bảng băm" trong C++)
        //B2: "Đổ" dữ liệu đếm được từ Unorder_map qua vector<pair<>>
        //B3: Sort cái vector<pair<>> theo thứ tự cần thiết


    unordered_map<char, int> m;
    for (char ch:s) m[ch]++; //B1

    vector<pair<char,int>> res(m.begin(), m.end()); //B2

    //B3
    sort(res.begin(), res.end(),[](const pair<char,int> &a, const pair<char,int> &b) {
        return ((a.second > b.second) || (a.second == b.second && a.first < b.first)); //Ss tần số, rồi tới thứ tự ASCII nếu cùng tần số
    });

    return res;
}

int main() {
    string s;
    getline(cin, s);

    vector<pair<char,int>> result = countFrequency(s);
    for (auto &p : result) {
        cout << p.first << " " << p.second << "\n";
    }

    return 0;
}
