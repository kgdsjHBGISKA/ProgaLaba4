#pragma once
#include "pch.h"
#include "TicTacPlayer.h"
class TicTacRandomPlayer : public TicTacPlayer
{
public:
	TicTacRandomPlayer();
	virtual ~TicTacRandomPlayer();
	virtual bool MakeMove(unsigned int c, unsigned int r);
	virtual bool IsHuman();
	
};

