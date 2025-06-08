#include <fstream>
#include <iostream>

int main(int argc, char *argv[])
{
	if (argc != 4)
	{
		std::cout << "Usage: " << argv[0] << " <filename> <s1> <s2>\n";
		return (1);
	}
	const std::string filename(argv[1]);
	const std::string s1(argv[2]);
	const std::string s2(argv[3]);
	if (s1.empty() || s2.empty())
	{
		std::cerr << "Error: Empty strings are not allowed.\n";
		return (1);
	}
	if (s1 == s2)
	{
		std::cerr << "Error: Strings are identical.\n";
		return (1);
	}
	std::ifstream file(filename.c_str());
	if (!file.is_open())
	{
		std::cerr << "File not found\n";
		return (1);
	}
	std::ofstream fout((filename + ".replace").c_str());
	if (!fout.is_open())
	{
		std::cerr << "Failed to create output file\n";
		return (1);
	}
	std::string line;
	while (std::getline(file, line))
	{
		size_t pos = line.find(s1);
		while (pos != std::string::npos)
		{
			line.replace(pos, s1.length(), s2);
			pos = line.find(s1, pos + s2.length());
		}
		fout << line << '\n';
	}
	file.close();
	fout.close();
	return (0);
}
