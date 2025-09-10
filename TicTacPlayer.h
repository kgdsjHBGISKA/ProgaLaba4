#pragma once
#include "pch.h"
#include "TicTacBoard.h"

class TicTacPlayer
{
protected:
	TicTacBoard* board;
	CellType celltype;
	CString name;
public:
	TicTacPlayer();
	virtual ~TicTacPlayer();
	void SetupPlayer(CString name, CellType celltype);
	void SetBoard(TicTacBoard* board);
	virtual bool MakeMove(unsigned int c, unsigned int r) = 0;
	virtual bool IsHuman() = 0;
	CString GetName();
	
	

};

