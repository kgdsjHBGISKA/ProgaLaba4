#include "pch.h"
#include "TicTacRandomPlayer.h"

TicTacRandomPlayer::TicTacRandomPlayer()
{

}
TicTacRandomPlayer::~TicTacRandomPlayer()
{

}
bool TicTacRandomPlayer::MakeMove(unsigned int c, unsigned int r)
{
	unsigned int row, col;
	row = (unsigned int)(rand() % board->boardsize);
	col = (unsigned int)(rand() % board->boardsize);
	if (this->board->ChekLegal(col, row))
	{
		this->board->SetCell(col, row, this->celltype);
		return true;
	}
	return false;
}
bool TicTacRandomPlayer::IsHuman()
{
	return false;
}
