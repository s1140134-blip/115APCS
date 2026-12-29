#include <iostream>
#include <map>
#include <vector>
using namespace std;

map<char,vector<pair<char, int> > > mp;
char start;

int func(int start, int total) {
    if (!mp.count(start)) return total;
    int maxi = 0;
    for (pair<char, int> p: mp[start]) {
        maxi = max(func(p.first, total+p.second), maxi);
    }
    return maxi;
}

int main() {
    int num;
    while(cin >> start >> num) {
        mp.clear();
        char a, b;
        int n;
        for (int i = 0; i < num; i++) {
            cin >> a >> b >> n;
            mp[a].push_back({b, n});
        }
        cout << func(start, 0) << "\n";
    }
    return 0;
}
