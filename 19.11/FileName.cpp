#include <iostream>
#include <vector>
using namespace std;

int main()
{
	srand(time(0));


	vector<int> vec{ 1,2,3,4,5 };

	for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
	{
		cout << *ptr << "\t";
	}
	vec.push_back(100);
	cout << endl << endl;
	vec.push_back(5);
	cout << endl << endl;
	vec.push_back(10);
	cout << endl << endl;
	vec.push_back(7);
	cout << endl << endl;
	vec.push_back(25);
	for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
	{
		cout << *ptr << "\t";
	}
	vec.insert(vec.begin(), 200);
	cout << endl << endl;
	vec.insert(vec.begin(), 231);
	cout << endl << endl;
	vec.insert(vec.begin(), 22);
	cout << endl << endl;
	vec.insert(vec.begin(), 12);
	cout << endl << endl;
	vec.insert(vec.begin(), 78);
	for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
	{
		cout << *ptr << "\t";
	}
}