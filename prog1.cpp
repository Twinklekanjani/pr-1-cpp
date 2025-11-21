#include<iostream>

using namespace std;

class hourstosec
{
    public :
    int hrs,mins,sec; 

    void settime()
    {
        cout<<"Enter Seconds :";
        cin>>sec;

        hrs = sec / 3600;
        sec = sec % 3600;

        mins = sec / 60;
        sec = sec % 60;
    }

     void gettime()
    {
        cout << "HH:MM:SS => ";
        if (hrs < 10)
        {
            cout << "0" << hrs << ":";
        }
        else
        {
            cout << hrs << ":";
        }
        if (mins < 10)
        {
            cout << "0" << mins << ":";
        }
        else
        {
            cout << mins << ":";
        }
        if (sec < 10)
        {
            cout << "0" << sec;
        }
        else
        {
            cout << sec;
        }
    }
};


int main()
{
    hourstosec hts;
    hts.settime();
    hts.gettime();
    
}
