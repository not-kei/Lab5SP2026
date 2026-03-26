/*
	Olivia Dodds
	C++ SP2026
	Due: Mar 31, 2026
	Lab 5 Recursion
	A recursive function to calculate the spill area of an oil spill in a grid. 
	The function checks for out-of-bounds locations and counts the area of the spill by marking visited cells. 
	The main function demonstrates the use of the recursive function with a sample grid representing the spill area.
*/
#include <iostream>

const int value1 = 4; // Number of rows in the grid
const int value2 = 5; // Number of columns in the grid

/*
	Function: Recursive function to calculate the spill area
	Preconditions: grid_ is a 2D array representing the spill area, row and col are the current position in the grid
	Postconditions: Returns the total area of the spill connected to the current position
*/
int calculateSpillArea(int oilSpillGrid_[value1][value2], const int row, const int col)
{
	// Check for out-of-bounds locations
	if (row < 0 || row >= value1 || col < 0 || col >= value2)
		return 0;

	// If the cell is not part of the spill (0), return 0
	if (oilSpillGrid_[row][col] == 0)
		return 0;

	oilSpillGrid_[row][col] = 0; // Mark the cell as visited
	int area = 1; // Count the current cell

	// Recursively explore adjacent cells
	area += calculateSpillArea(oilSpillGrid_, row - 1, col); // Up
	area += calculateSpillArea(oilSpillGrid_, row + 1, col); // Down
	area += calculateSpillArea(oilSpillGrid_, row, col - 1); // Left
	area += calculateSpillArea(oilSpillGrid_, row, col + 1); // Right

	return area;
}

int main()
{
	// Sample grid representing the spill area (1 for spill, 0 for no spill)
	int oilSpillGrid[value1][value2] =
	{
		{0,0,1,1,0},
		{0,1,1,0,0},
		{0,0,0,0,1},
		{1,1,0,0,1}
	};

	// Counting the oil spill area for different starting points
	std::cout << "Spill at (0, 2): " << calculateSpillArea(oilSpillGrid, 0, 2) << std::endl; // first spill, should return 4
	std::cout << "Spill at (1, 1): " << calculateSpillArea(oilSpillGrid, 1, 1) << std::endl; //clean water, shoud, return 0
	std::cout << "Spill at (0, 0): " << calculateSpillArea(oilSpillGrid, 0, 0) << std::endl; //testing the boarder, should return 0

}
