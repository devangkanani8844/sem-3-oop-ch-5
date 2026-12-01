/*Q5. Use max_element() and min_element() to find the largest and smallest values in a vector.*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
vector<int> v = {10, 50, 20, 5, 40};
cout << "Maximum: "
<< *max_element(v.begin(), v.end()) << endl;
cout << "Minimum: "
<< *min_element(v.begin(), v.end());
return 0;
}