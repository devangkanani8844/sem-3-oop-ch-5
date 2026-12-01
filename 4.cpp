
/*Q4. Read integers in a list and use count() to count occurrences of a given element.*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
vector<int> v = {10, 20, 10, 30, 10};
int c = count(v.begin(), v.end(), 10);
cout << "Count: " << c;
return 0;
}