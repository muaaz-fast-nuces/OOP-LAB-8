#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int,int>;
using vi = vector<int>;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()


class TrafficSystem {
    int cars;

public:
    TrafficSystem(int c = 0) : cars(c) {}

    TrafficSystem operator+(const TrafficSystem& other) {
        return TrafficSystem(cars + other.cars);
    }

    TrafficSystem operator-(const TrafficSystem& other) {
        return TrafficSystem(cars - other.cars);
    }

    TrafficSystem operator*(const TrafficSystem& other) {
        return TrafficSystem(cars * other.cars);
    }

    bool operator==(const TrafficSystem& other) {
        return cars == other.cars;
    }

    void print() {
        cout << "Cars: " << cars << "\n";
    }
};

int main() {
    fastio;

    TrafficSystem t1(50), t2(20);

    TrafficSystem t3 = t1 + t2;
    t3.print();

    t3 = t3 - TrafficSystem(15);
    t3.print();

    t3 = t3 * TrafficSystem(2);
    t3.print();

    cout << (t1 == t2 ? "Equal\n" : "Not Equal\n");

    return 0;
}

