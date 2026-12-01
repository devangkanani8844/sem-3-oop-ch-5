/*Q8. Read strings in a vector and use an iterator to traverse and display all elements.*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main()
{
vector<string> v = {"Ram", "Shyam", "Rahul"};
vector<string>::iterator p;
for (p = v.begin(); p != v.end(); p++)
cout << *p << endl;
return 0;
}