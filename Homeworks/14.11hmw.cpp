#include <io.h> // _setmode , _fileno
#include <fcntl.h> // _O_U16TEXT
#include <iostream>
// no vectors(((((
void initInt(int size, int** ptr){
	*ptr = new int[size];
}
void FillArr(int size, int* ptr) {
	for (size_t i = 0; i < size; i++)
	{
		ptr[i] = rand() % 10;
	}
}
void PrintArr(int size, int* ptr) {
	for (size_t i = 0; i < size; i++)
	{
		std::wcout << ptr[i] << L" ";
	}
	std::wcout << L"\n";
}
void DelArr(int* ptr) {
		delete[] ptr;
		ptr = nullptr;
}
void AddToEnd(int* size, int** ptr, int addTo) {
	int* Tptr = new int[*size + 1];
	for (size_t i = 0; i < *size; i++)
	{
		Tptr[i] = (*ptr)[i];
	}
	Tptr[*size] = addTo;
	delete[] *ptr;
	*ptr = Tptr;
	*size += 1;
}
void AddToI(int size, int* ptr,int IndexAdd, int addTo) {
	ptr[IndexAdd] = addTo;
	
}
void SubArr(int* size, int** ptr, int IndexSub) {
	for (size_t i = IndexSub; i < *size - 1; i++)
	{
		(*ptr)[i] = (*ptr)[i + 1];
	}
	(*ptr)[*size - 1] = 0;
}


/*int main() {
	_setmode(_fileno(stdin), _O_U16TEXT);
	_setmode(_fileno(stdout), _O_U16TEXT);
	srand(time(NULL));

	int size = 5;
	int* ptr = nullptr;

	initInt(size, &ptr);
	FillArr(size, ptr);
	PrintArr(size, ptr);
	DelArr(ptr);
	initInt(size, &ptr);
	FillArr(size, ptr);
	AddToEnd(&size, &ptr, 7);
	PrintArr(size, ptr);
	AddToI(size, ptr, 0, 99);
	PrintArr(size, ptr);
	SubArr(&size, &ptr,2);
	PrintArr(size, ptr);
}*/