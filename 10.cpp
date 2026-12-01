/*Q10. Store student names and marks in a map and use an iterator to display all records.*/

#include <iostream>
#include <map>
#include <string>
using namespace std;
int main()
{
map<string, int> m;
m["Rahul"] = 80;
m["Amit"] = 90;
m["Raj"] = 85;
for (auto p = m.begin(); p != m.end(); p++)
cout << p->first << " " << p->second << endl;
return 0;
}