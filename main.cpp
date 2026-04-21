#include <iostream>
#include "student.hpp"
#include <fstream>
#include <vector>

void enter_student_details(int *student_id, int *student_year, std::string *subject) {
	int temp_student_id;
	int temp_student_year;
	std::string temp_subject;

	std::cout << "Enter a valid student ID: ";
	std::cin >> temp_student_id;
	std::cout << "Enter a valid student year: ";
	std::cin >> temp_student_year;
	std::cout << "Enter a valid student subject (e.g. CS, Finance, Art, etc.): ";
	std::cin >> temp_subject;

	*student_id = temp_student_id;
	*student_year = temp_student_year;
	*subject = temp_subject;
}

void print_student_details(Student student) {
	std::cout << "Student ID: " << student.get_student_id() << "\n";
	std::cout << "Student year: " << student.get_year() << "\n";
	std::cout << "Student subject: " << student.get_subject() << "\n";
}

void write_student_to_file(Student student, std::string file_name) {
	std::ofstream file_out(file_name, std::ios::app);
	if (!file_out) {
		std::cout << "Error opening file. Does not exist.\n";
		return;
	}
	std::string str_id = std::to_string(student.get_student_id());
	std::string str_year = std::to_string(student.get_year());
	std::vector<std::string> lines = {
		"Student ID: " + str_id,
		"Student year: " + str_year,
		"Student subject: " + student.get_subject()
	};
	for (const auto& line : lines)
		file_out << line << "\n";
}

int main(void) {
	// Student A
	int student_a_id;
	int student_a_year;
	std::string student_a_subject;
	enter_student_details(&student_a_id, &student_a_year, &student_a_subject);

	Student student_a(student_a_id, student_a_year, student_a_subject);
	print_student_details(student_a);

	write_student_to_file(student_a, "database.txt");

	// Student B
	int student_b_id;
	int student_b_year;
	std::string student_b_subject;
	enter_student_details(&student_b_id, &student_b_year, &student_b_subject);

	Student student_b(student_b_id, student_b_year, student_b_subject);
	print_student_details(student_b);

	write_student_to_file(student_b, "database.txt");
	

	return 0;
}

