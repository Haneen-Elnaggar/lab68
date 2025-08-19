#include <iostream>
#include<vector>
#include<algorithm>

using namespace std;

void processElement(vector<double>&vec, double multi)
{
    for_each(vec.begin(), vec.end(), [multi](double& ele) {
        cout << "Element " << ele << " multiplied by " << multi << " is: " << ele * multi << endl;
    });
}

int main()
{
    double multi = 10;
    vector<double>vec = { 2,5,4 };

	processElement(vec, multi);


}

