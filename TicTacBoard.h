#pragma once
#include "pch.h"
#include "CellType.h"
class TicTacBoard
{
protected:
	
	CellType** cells;
	bool bVictory = false;
	bool IsRowMade(unsigned int row);
	bool IsColumnMade(unsigned int col);
	bool IsDiagMade();
	bool IsBoardFull();

public:
	TicTacBoard(unsigned int size);
	TicTacBoard(TicTacBoard* board);
	virtual ~TicTacBoard();
	void SetCell(unsigned int xpos, unsigned ypos, CellType ct);
	bool ChekLegal(unsigned int xpos, unsigned int ypos);
	bool ChekEndCondition();
	bool IsVictory();
	unsigned int boardsize;
	CellType GetCell(unsigned int xpos, unsigned ypos);
	unsigned int GetBoardSize();
	void ClearBoard();
	
};

