/*Q7. Use swap() to swap the elements of the first and second halves of an array.*/

#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
int a[] = {10, 20, 30, 40, 50, 60};
swap(a[0], a[3]);
swap(a[1], a[4]);
swap(a[2], a[5]);
for (int i = 0; i < 6; i++)
cout << a[i] << " ";
return 0;
}