#include <iostream>
#include "student.hpp"

Student::Student(int id, int year, std::string subject) {
	this->student_id = id;
	this->year = year;
	this->subject = subject;
}

int Student::get_student_id() {
	return this->student_id;
}

int Student::get_year() {
	return this->year;
}

std::string Student::get_subject() {
	return this->subject;
}

void Student::set_student_id(int new_id) {
	this->student_id = new_id;
}

void Student::set_year(int new_year) {
	this->year = new_year;
}

void Student::set_subject(std::string new_subject) {
	this->subject = new_subject;
}

