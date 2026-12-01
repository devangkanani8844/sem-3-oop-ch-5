/*Q2. Read integers in a vector and use find() to search for an element.*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
vector<int> v = {10, 20, 30, 40};
int n = 30;
if (find(v.begin(), v.end(), n) != v.end())
cout << "Element Found";
else
cout << "Element Not Found";
return 0;
}