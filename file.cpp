#include <iostream>
#include <fstream>
#include <filesystem>

int main() {

	std::ofstream file_1("file_1.txt");
	if (!file_1) {
		std::cout << "Failed to create file_1.txt.\n";
		return 1;
	}
	file_1 << "El -> 566\nMarie -> 450\nJohn -> 300\n";
	file_1.close();

	std::ofstream file_2("file_2.txt");
	if (!file_2) {
		std::cout << "Failed to create file_2.txt.\n";
		return 1;
	}
	file_2 << "Alice 90\nBob 78\n";
	file_2.close();

	std::filesystem::create_directories("C:/Users/Lenovo/Documents/file_cpp_txt_1");
	std::ofstream file_3("C:/Users/Lenovo/Documents/file_cpp_txt_1/louis.txt");
	if (!file_3) {
		std::cout << "Failed to create louis.txt.\n";
		return 1;
	}
	file_3 << "Marie\nJohn\nMark\n";
	file_3.close();

	std::ofstream file_4("file_4.txt");
	if (!file_4) {
		std::cout << "Failed to create file_4.txt.\n";
	}
	file_4 << "Ford\nEL\nLensford\nStacy\n";
	file_4.close();

	
		
	

	return 0;
}