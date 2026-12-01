/*Q9. Use an iterator to multiply each element of a vector by 2.*/

#include <iostream>
#include <vector>
using namespace std;
int main()
{
vector<int> v = {10, 20, 30};
for (auto p = v.begin(); p != v.end(); p++)
*p = *p * 2;
for (int x : v)
cout << x << " ";
return 0;
}