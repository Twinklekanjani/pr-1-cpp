#include<iostream>

using namespace std;

class Second
{
    int hrs, mins, sec, tsec;

public:
    void setSeconds()
    {
        cout << endl << "Enter hrs: ";
        cin >> hrs;

        cout << "Enter mins: ";
        cin >> mins;

        cout << "Enter sec: ";
        cin >> sec;

        tsec = (hrs * 3600) + (mins * 60) + (sec);
    }
    void getSeconds()
    {
        cout << "Total sec: " << tsec;
    }
};

int main()
{
    Second sec;
    sec.setSeconds();
    sec.getSeconds();

    return 0;
}
