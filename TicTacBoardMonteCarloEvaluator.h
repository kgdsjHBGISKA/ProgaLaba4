#pragma once
#include "pch.h"
#include "TicTacBoard.h"


class TicTacBoardMonteCarloEvaluator
{
private:
	TicTacBoard* board;
	int numGames;
	int numVictories;
	int numLosses;
	int numDraw;
	unsigned int xpos, ypos;
	CellType startCellType;
public:

	TicTacBoardMonteCarloEvaluator(TicTacBoard* board, int numIteration, CellType startCellType, unsigned int xpos, unsigned int ypos);
	TicTacBoardMonteCarloEvaluator();
	~TicTacBoardMonteCarloEvaluator();
	void EvaluateBoard();
	void Evaluate();
	int GetVictories() { return numVictories; }
	int GetLosses() { return numLosses; }
	int GetDraw() { return numDraw; }
	int GetXpos() { return xpos; }
	int GetYpos() { return ypos; }

};

