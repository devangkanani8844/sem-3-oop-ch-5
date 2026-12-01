
/*Q3. Read integers in a list and use reverse() to reverse the order of elements.*/

#include <iostream>
#include <list>
using namespace std;
int main()
{
list<int> l = {10, 20, 30, 40};
l.reverse();
for (int x : l)
cout << x << " ";
return 0;
}