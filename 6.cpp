/*Q6. Copy elements from one vector to another using the copy() algorithm.*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
vector<int> v1 = {10, 20, 30, 40};
vector<int> v2(4);
copy(v1.begin(), v1.end(), v2.begin());
for (int x : v2)
cout << x << " ";
return 0;
}