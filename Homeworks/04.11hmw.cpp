#include <io.h> // _setmode , _fileno
#include <fcntl.h> // _O_U16TEXT
#include <iostream>

bool Isleap(int year) {
	if (year % 4 == 0 && year % 100 == 0 && year % 400 == 0)
	{
		return true;
	}
	else { 
	return false;
	}
}
/*int main() {
	_setmode(_fileno(stdin), _O_U16TEXT);
	_setmode(_fileno(stdout), _O_U16TEXT);
	int Choose = 0;
	std::wcout << L"Выбор задачи 1. даты \n2.среднее арифметическое\n3.колво положительных,отрицательных и нулевых эл. массива";
	std::cin >> Choose;
	if(Choose == 1){
		int Choose, Fyear, Fmonth, Fday, Syear, Smonth, Sday = 0;
		int DaysInMonth[2][12] = {
			{1,2,3,4,5,6,7,8,9,10,11,12},
			{31,28,31,30,31,30,31,31,30,31,30,31}
		};
		std::wcout << L"Рассчет количества дней между датами\n";
		while (true) {
			std::wcout << L"Введите первую дату в формате \"год месяц день\"";
			std::wcin >> Fyear >> Fmonth >> Fday;
			if (Isleap(Fyear) == true) {
				DaysInMonth[1][1] += 1;
			}
			else {
				DaysInMonth[1][1] = 28;
			}
			if (Fmonth >= 1 && Fmonth <= 12) {
				if (Fday >= 1 && Fday <= DaysInMonth[1][Fmonth]) {
					break;
				}
			}
			std::wcout << L"Некоректная дата";
			system("pause");
		}
		while (true) {
			std::wcout << L"Введите вторую дату в формате \"год месяц день\"";
			std::wcin >> Syear >> Smonth >> Sday;
			if (Isleap(Syear) == true) {
				DaysInMonth[1][1] = 29;
			}
			else{
				DaysInMonth[1][1] = 28;
			}
			if (Fmonth >= 1 && Fmonth <= 12) {
				if (Fday >= 1 && Fday <= DaysInMonth[1][Fmonth]) {
					break;
				}
			}
			std::wcout << L"Некоректная дата";
			system("pause");
		}
		int DayDiff,YearDiff,LeapCount = 0;
		YearDiff = Fyear - Syear;
		if (YearDiff < 0)
		{
			YearDiff *= -1;
		}
		for (size_t i = 0; i < YearDiff; i++)
		{
			DayDiff += 365;
			LeapCount++;
			if (LeapCount == 4)
			{
				DayDiff += 1;
				LeapCount = 0;
			}
		}
		int FMonthDiff = 12 - Fmonth;
		for (size_t i = 12; i > FMonthDiff; i--)
		{
			DayDiff += DaysInMonth[1][i];
		}
		std::wcout << L"Разница между датами составляет:" << DayDiff;


		//вернуть дни в феврале на 28





	}
	

}*/