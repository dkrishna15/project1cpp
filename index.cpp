#include <iostream>
using namespace std;
class Timeconvert{
 public:
 int h1,m1,s1,h2,m2,s2;
};
int main (){
  Timeconvert tc;
  int totalsecond;

  cout << "Enter total seconds: ";
  cin >>totalsecond;
    tc.h1 = totalsecond / 3600;
    tc.m1 = (totalsecond % 3600) / 60;
    tc.s1 = totalsecond % 60;
    cout << "HH:MM:SS => " << tc.h1 << ":" << tc.m1 << ":" << tc.s1 << endl;

  cout << "Enter hours: ";
  cin >> tc.h2;
  cout << "Enter minutes: ";
  cin >> tc.m2;
  cout << "Enter seconds: ";
  cin >> tc.s2;
  totalsecond = (tc.h2 * 3600) + (tc.m2 * 60) + tc.s2;
        cout << "Total seconds: " << totalsecond << endl;
}