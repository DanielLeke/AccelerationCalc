#include <cmath>
#include <iostream>

void afromvt(double& a, double& v, double& u, double& t)
{
	a = (v-u)/t;
}

void afromst(double& a, double& s, double& u, double& t)
{
	a = (2*(s-(u*t)))/(t*t)
}

void afromvs(double& a, double& v, double& u, double& s)
{
	a = ((v*v) - (u*u))/(2 * s);
}

int calcfunc(double& a, double& v, double& u, double& s, double& t)
{
	if (v != -3.142 && t != -3.142) {
		afromvt(a, v, u, t);
		return 0;
	}

	if (s != -3.142 && t != -3.142) {
		afromst(a, s, u, t);
		return 0;
	}
	
	if (v != -3.142 && s != -3.142) {
		afromvs(a, v, u, s);
		return 0;
	}
	return 0;
}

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

	calcfunc(a, v, u, s, t);
	std::cout << "Acceleration is: " << a << '\n';

	return 0;
}
