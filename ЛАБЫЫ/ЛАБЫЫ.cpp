#include <iostream>
using namespace std;

void print_bin_cod(int num) {
	unsigned mask = 1 << 31;
	for (int i = 0; i < 32; i++) {
		if ((i == 1) or (i % 8 == 0) and (i > 0)) {
			cout << " ";
		}
		cout << (num & mask ? '1' : '0');
		mask >>= 1;
	}

}
int task1()
{
	setlocale(0, "");
	cout << "\n" << "int" << " " << sizeof(int) << ' ' << "байта";
	cout << "\n" << "short int" << " " << sizeof(short int) << ' ' << "байта";
	cout << "\n" << "long int" << " " << sizeof(long int) << ' ' << "байта";
	cout << "\n" << "float" << " " << sizeof(float) << ' ' << "байта";
	cout << "\n" << "double" << " " << sizeof(double) << ' ' << "байт";
	cout << "\n" << "long double" << " " << sizeof(long double) << ' ' << "байт";
	cout << "\n" << "char" << " " << sizeof(char) << ' ' << "байт";
	cout << "\n" << "bool" << " " << sizeof(bool) << ' ' << "байт";
	return 0;
}

int task3(float n) {
	union {
		int num;
		float float_num;
	};
	float_num = n;

	print_bin_cod(num);
	return 1;
}

int task4(double v) {
	union {
		int arr[2];
		double double_num;
	};
	double_num = v;
	print_bin_cod(arr[1]);
	print_bin_cod(arr[0]);
	return 1;
}

int task5(int choice) {
	int idx; bool b;
	switch (choice) {
	case 1:
		int num4;
		cout << "Введи число int\n";
		cin >> num4;
		print_bin_cod(num4);

		cout << "\nВведи индекс бита и значение\n";
		cin >> idx >> b;
		if (b == 1) {
			unsigned mask = 1 << idx;
			cout << (num4 | mask) << ' ';
			print_bin_cod(num4 | mask);
		}
		else {
			unsigned mask = (1 << 32) - 1;
			mask -= 1 << idx;
			cout << (num4 & mask) << ' ';
			print_bin_cod(num4 & mask);
		}
		break;
	case 2:
		float num41;
		cout << "Введи число float\n";
		cin >> num41;
		union {
			int num;
			float float_num;
		};
		float_num = num41;
		print_bin_cod(num);

		cout << "\nВведи индекс бита и значение\n";
		cin >> idx >> b;
		if (b == 1) {
			unsigned mask = 1 << idx;
			num = num | mask;
			cout << float_num << ' ';
			print_bin_cod(num | mask);
		}
		else {
			unsigned mask = (1 << 32) - 1;
			mask -= 1 << idx;
			num = num & mask;
			cout << float_num << ' ';
			print_bin_cod(num & mask);
		}
		break;
	case 3:
		double num_d;
		cout << "Введи число double\n";
		cin >> num_d;
		union {
			int arr[2];
			double double_num;
		};
		double_num = num_d;
		task4(double_num);

		cout << "\nВведи индекс бита и значение\n";
		cin >> idx >> b;
		if (b == 1) {
			unsigned mask = 1 << idx;
			if (idx > 31) {
				arr[1] |= mask;
				cout << double_num << ' ';
				task4(double_num);
			}
			else {
				arr[0] |= mask;
				cout << double_num << ' ';
				task4(double_num);
			}
		}
		else {
			unsigned mask = (1 << 32) - 1;
			mask -= 1 << idx;
			if (idx > 31) {
				arr[1] &= mask;
				cout << double_num << ' ';
				task4(double_num);
			}
			else {
				arr[0] &= mask;
				cout << double_num << ' ';
				task4(double_num);
			}
		}
		break;
	}

	return 1;
}

int main() {
	setlocale(0, "RU");

	while (1) {
		int choice_main;
		cout << "\n\nВведи номер задания\n1 - Вывести, сколько памяти (в байтах) на вашем компьютере\n2 - Вывести на экран двоичное представление в памяти (все разряды) целого числа.\n3 - Вывести на экран двоичное представление в памяти (все разряды) типа float.\n4 - Вывести на экран двоичное представление в памяти (все разряды) типа double.\n5 - Изменить бит\n";
		cin >> choice_main;

		switch (choice_main) {
		case 1:
			task1();
			break;
		case 2:
			cout << "Введи число int\n";
			int num;
			cin >> num;
			print_bin_cod(num);
			break;
		case 3:
			cout << "Введи число float\n";
			float num2;
			cin >> num2;
			task3(num2);
			break;
		case 4:
			cout << "Введи число double\n";
			double num3;
			cin >> num3;
			task4(num3);
			break;
		case 5:
			int choice;
			cout << "Введи тип данных\n1 - int\n2 - float\n3 - double\n";
			cin >> choice;
			switch (choice) {
			case 1:
				task5(choice);
				break;
			case 2:
				task5(choice);
				break;
			case 3:
				task5(choice);
				break;
			}
		}
	}
	return 0;
}


