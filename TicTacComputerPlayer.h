#pragma once
#include "pch.h"
#include "TicTacPlayer.h"

#include "TicTacBoard.h" 
class TicTacComputerPlayer:public TicTacPlayer
{
public:
	TicTacComputerPlayer();

	virtual ~TicTacComputerPlayer();

	virtual bool MakeMove(unsigned int c, unsigned int r);
	virtual bool IsHuman();
	

};

