class BallsFaced;

class Runs {
    int runs;
public:
    Runs(int r) : runs(r) {}

    friend double calculateStrikeRate(Runs, BallsFaced);
};

class BallsFaced {
    int balls;
public:
    BallsFaced(int b) : balls(b) {}

    friend double calculateStrikeRate(Runs, BallsFaced);
};

double calculateStrikeRate(Runs r, BallsFaced b) {
    return (double)r.runs / b.balls * 100;
}

int main() {
    fastio;

    Runs r(85);
    BallsFaced b(60);

    cout << "Strike Rate: " << calculateStrikeRate(r, b) << "\n";

    return 0;
}