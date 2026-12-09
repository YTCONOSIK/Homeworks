#include <string>
#include <iostream>

using namespace std;

string new_f() {
	return "new";
}

string old() {
	return "old";
}

string rusted() {
	return "rusted";
}
/*string get_new() {
	return "Hello world";
}*/

int	main() {

	string (*func[])() = {new_f,
		old,
		rusted };
	cout << func[0]() << " World" << endl;
	cout << func[1]() << " World" << endl;
	cout << func[2]() << " World" << endl;
}