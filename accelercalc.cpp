#include <cmath>
#include <iostream>

int main()
{
	std::cout << "THIS IS A PROGRAM TO CALCULATE THE ACCELERATION OF A PARTICLE BASED ON ITS MOTIOIN PARAMETERS" << '\n';
	double a{};
	
	std::cout << "Enter the values for these parameters (use -3.142 for parameters with null values): " << '\n';
	
	std::cout << "Initial velocity (u m/s): ";
	double u{};
	std::cin >> u;

	std::cout << "Displacement (s m): ";
	double s{};
	std::cin >> s;

	std::cout << "Time taken (t s): ";
	double t{};
	std::cin >> t;

	std::cout << "Final velocity (v m/s): ";
	double v{};
	std::cin >> v;

	return 0;
}
