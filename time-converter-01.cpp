#include<iostream>
using namespace std;

class TimeConverter
{
public:

    void secondsToTime(int total)
    {
        int h, m, s;

        h = total / 3600;
        m = (total % 3600) / 60;
        s = total % 60;

        cout << "HH:MM:SS => " << h << ":" << m << ":" << s << endl;
    }

    void timeToSeconds(int h, int m, int s)
    {
        int total;

        total = h*3600 + m*60 + s;

        cout << "Total seconds: " << total << endl;
    }
};

int main()
{
    TimeConverter t;

    int totalSeconds;
    cout << "Enter total seconds: ";
    cin >> totalSeconds;

    t.secondsToTime(totalSeconds);

    int h, m, s;
    cout << "\nEnter hours: ";
    cin >> h;
    cout << "Enter minutes: ";
    cin >> m;
    cout << "Enter seconds: ";
    cin >> s;

    t.timeToSeconds(h, m, s);

    return 0;
}