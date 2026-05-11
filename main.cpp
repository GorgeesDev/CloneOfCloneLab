#include <iostream>
#include <string>

using namespace std;

class person {
public:
	double height, age, depthCount;
	string name;

	person(string n, double h, double a) {
		name = n;
		height = h;
		age = a;

		depthCount = 0;
	}

	person(const person& other) {
		depthCount = other.depthCount + 1;
		double percent = depthCount * 0.10;

		name = other.name + " " + to_string(depthCount);
		height = other.height * (1 + percent);
		age = other.age * (1 + percent);

		
	}




};

int main() {

	person person1("Gorgees", 60, 30);
	person person2 = person1;


	cout << person1.name << " " << person1.height << " " << person1.age << endl;
	cout << person2.name << " " << person2.height << " " << person2.age << endl;

}