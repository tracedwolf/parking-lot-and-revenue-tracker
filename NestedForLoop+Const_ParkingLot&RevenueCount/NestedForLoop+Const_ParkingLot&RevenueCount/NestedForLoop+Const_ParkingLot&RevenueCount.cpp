//Nested For Loops & "const": Parking Lot Map + Revenue Counter
#include <iostream>
using namespace std;

int main()
{
	//### VARIABLE DECLARATION 1: Max Grid, Rates, Occupancy ###//
	//Max Parking Lot Grid Size (3x3)
	const int totalRows = 3;		//"const" prevents both "totalRows" & "totalColumns" from being edited
	const int totalColumns = 3;

	//Parking Spot Type Rate Price
	int regRate, evRate, handicapRate;

	//User Inputed Occupancy
	int occ_row1, occ_col1,
		occ_row2, occ_col2,
		occ_row3, occ_col3,
		occ_row4, occ_col4;

	//### USER INPUT ###//
	cout << "Enter the Rates (Regular): ";
	cin >> regRate;
	cout << "Enter the Rates (EV): ";
	cin >> evRate;
	cout << "Enter the Rates (Handicap): ";
	cin >> handicapRate;

	cout << "Enter 4 occupied spots in a 3x3 Parking Lot (row col): " << endl;
	cin >> occ_row1 >> occ_col1;
	cin >> occ_row2 >> occ_col2;
	cin >> occ_row3 >> occ_col3;
	cin >> occ_row4 >> occ_col4;

	//### VARIABLE DECLARATION 2: TOTAL REVENUE ###//
	int totalReg = 0, totalEV = 0, totalHandicap = 0;
	int occReg = 0, occEV = 0, occHandicap = 0; 
	long long totalRevenue = 0;

	//### LEGEND OUTPUT ###//
	cout << "\nLEGEND:\n";
	cout << "E=EV   H=Handicap   X=Occupied   .=Free\n\n";

	//### PARKING LOT ARRAY OUTPUT ###//
	for (int arrayRow = 1; arrayRow <= totalRows; arrayRow++)
	{
		for (int arrayColumn = 1; arrayColumn <= totalColumns; arrayColumn++)
		{
			//Variable Declaration: Spot Type
			char spotType;
			if (arrayColumn == 3)
			{
				spotType = 'E'; //EV Spot
				totalEV++;
			}
			else if (arrayRow == 1)
			{
				spotType = 'H'; //Handicap Spot
				totalHandicap++;
			}
			else
			{
				spotType = '.'; //Regular Spot
				totalReg++;
			}

			//Variable Declaration: Occupancy
			bool isOccupied =
				(arrayRow == occ_row1 && arrayColumn == occ_col1) ||
				(arrayRow == occ_row2 && arrayColumn == occ_col2) ||
				(arrayRow == occ_row3 && arrayColumn == occ_col3) ||
				(arrayRow == occ_row4 && arrayColumn == occ_col4);

			//Occupancy Check
			if (isOccupied)
			{
				cout << "X ";
				if (spotType == 'E')
				{
					occEV++;
					totalRevenue += evRate;
				}
				else if (spotType == 'H')
				{
					occHandicap++;
					totalRevenue += handicapRate;
				}
				else //(spotType == '.')
				{
					occReg++;
					totalRevenue = +regRate;
				}
			}
			else
			{
				cout << spotType << " ";
			}
		}
		cout << endl;
	}

	//### SUMMARY OUTPUT ###//
	cout << "--- Summary ---\n";
	cout << "EV Spots: " << totalEV << " (Occupied " << occEV << ")\n";
	cout << "Handicap Spots: " << totalHandicap << " (Occupied " << occHandicap << ")\n";
	cout << "Regular Spots: " << totalReg << " (Occupied " << occReg << ")\n";
	cout << "Revenue: $" << totalRevenue << "\n";

	return 0;
}