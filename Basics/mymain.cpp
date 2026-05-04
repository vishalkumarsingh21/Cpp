#include <bits/stdc++.h>
using namespace std;

double maxDiscount(vector<int> prices, double discount) {
    double s{};
    for(int i : prices){
        s += i;
    }
    s = (s * discount / 100);
    cout << fixed << setprecision(2);
    return s;
}

int main() {
    vector<int> prices = {100,120};
    double discount = 10;
    double result = maxDiscount(prices,discount);
    cout << result;
    return 0;
}