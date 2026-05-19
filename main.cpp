#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

    //1rst code --> KO <alogrimth> nen ko xai dc sort
// long long firstNonRepeating(const vector<long long> &arr) {
//     bool c=false;
//     unordered_map<long long, int> m;
//     for (long long i : arr) m[i]++;
//
//     vector<pair<long long, int>> v(m.begin(), m.end());
//
//     sort(v.begin(), v.end(),[](const pair<long long, int> &a, const pair<long long, int> &b) {
//         return ((a.second < b.second) || ((a.second == b.second) && (a.first < b.first))); // Vde o ve ben phai "Hoac"
//     });
//
//     if ((v.begin()) -> second == 1) return v.begin()->first;
//     return -1;
//
// }

    //2nd code
long long firstNonRepeating(const vector<long long> &arr) {
    unordered_map<long long, int> m;
    for (long long i : arr) m[i]++; // "Bam" dlieu vao voi map

    for (long long i : arr)
        if (m[i] == 1) return i;

    return -1;
}


int main() {
    int n;
    cin >> n;

    vector<long long> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    cout << firstNonRepeating(arr) << endl;
    return 0;
}
