#include <iostream>
using namespace std;
int main()
{
	string vehicleType;
	int duration;
	string permit;

	int allowed = 0;
	int notAllowed = 0;
	int studentAllowed = 0;
	int staffAllowed = 0;
	int totalAllowedTime = 0;
	int maxDuration = 0;
	int avgDuration;
	int vehicleNumber = 1;
	int totalVehicles;

	cout << "Enter the total number of vehicles: ";
	cin >> totalVehicles;

	while (vehicleNumber <= totalVehicles)
	{
		cout << "Enter the vehicle type (Student or Staff):" << endl;
		cin >> vehicleType;

		cout << "Enter the duration of parking (in hours):" << endl;
		cin >> duration;

		cout << "Enter the permit type (Yes or No):" << endl;
		cin >> permit;

		if (permit == "Yes")
		{
			if (vehicleType == "Student")
			{
				if (duration <= 4)
				{
					cout << "Vehicle is allowed to park" << endl;

					allowed = allowed + 1;
					studentAllowed = studentAllowed + 1;
					totalAllowedTime = totalAllowedTime = totalAllowedTime + duration;

					if (duration > maxDuration)
					{
						maxDuration = duration;
					}
				}
				else
				{
					cout << "Vehicle is not allowed to park" << endl;

					notAllowed = notAllowed + 1;
				}
			}
			else
			{
				if (vehicleType == "Staff")
				{
					if (duration <= 8)
					{
						cout << "Vehicle is allowed to park" << endl;

						allowed = allowed + 1;
						staffAllowed = staffAllowed + 1;
						totalAllowedTime = totalAllowedTime + duration;

						if (duration > maxDuration)
						{
							maxDuration = duration;
						}
					}
					else
					{
						cout << "Vehicle is not allowed to park" << endl;
						notAllowed = notAllowed + 1;
					}
				}
			}
		}
		else
		{
			cout << "Vehicle is not allowed to park" << endl;
			notAllowed = notAllowed + 1;
		}
		vehicleNumber = vehicleNumber + 1;
	}
	cout << "Total number of vehicles processed:"
		<< totalVehicles << endl;

	cout << "Number of vehicles allowed:"
		<< allowed << endl;

	cout << "Number of vehicles not allowed:"
		<< notAllowed << endl;

	cout << "Number of student vehicles allowed:"
		<< studentAllowed << endl;

	cout << "Number of staff vehicles allowed:"
		<< staffAllowed << endl;

	if (allowed > 0)
	{

		avgDuration = totalAllowedTime / allowed;

		cout << "Longestparking durationamong all allowed vehicles:"
			<< maxDuration << "Hours" << endl;

		cout << "Average parking duration among all allowed vehicles:"
			<< avgDuration << "Hours" << endl;
	}
	else
	{
		cout << " No vehicles allowed to park" << endl;
		cout << "Average parking duration cannot be calculated" << endl;
	}
}
