#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

struct Piece {
	vector<string> cells;
	int row;
	int column;
};

const int fieldHeight = 20;
const int fieldWidth = 10;
const char emptyCell = '.';
const char filledCell = '#';