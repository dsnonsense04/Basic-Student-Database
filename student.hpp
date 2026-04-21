#include <iostream>

class Student {
	private:
		int student_id;
		int year;
		std::string subject;

	public:
		Student(int id, int year, std::string subject);

		int get_student_id();
		int get_year();
		std::string get_subject();

		void set_student_id(int new_id);
		void set_year(int new_year);
		void set_subject(std::string new_subject);
};
