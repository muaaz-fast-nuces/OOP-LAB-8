#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int,int>;
using vi = vector<int>;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define all(x) (x).begin(), (x).end()

class Time;

class Speed {
    int speed;
public:
    Speed(int s) : speed(s) {}

    friend int calculateDistance(Speed, Time);
};

class Time {
    int time;
public:
    Time(int t) : time(t) {}

    friend int calculateDistance(Speed, Time);
};

int calculateDistance(Speed s, Time t) {
    return s.speed * t.time;
}

int main() {
    fastio;

    Speed s(60);
    Time t(2);

    cout << "Distance: " << calculateDistance(s, t) << " km\n";

    return 0;
}