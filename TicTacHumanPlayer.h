#pragma once
#include"pch.h"
#include"TicTacBoard.h"

#include"TicTacPlayer.h"

class TicTacHumanPlayer: public TicTacPlayer
{
public:
	TicTacHumanPlayer();
	virtual ~TicTacHumanPlayer();
	
	virtual bool MakeMove(unsigned int c, unsigned int r);
	virtual bool IsHuman();
	
};

