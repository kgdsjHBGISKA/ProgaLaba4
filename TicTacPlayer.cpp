#include "pch.h"
#include "TicTacPlayer.h"
TicTacPlayer::TicTacPlayer()
{

}
TicTacPlayer::~TicTacPlayer()
{

}
void TicTacPlayer::SetupPlayer(CString name, CellType celltype) {
	this->name = name;
	this->celltype = celltype;

}
void TicTacPlayer::SetBoard(TicTacBoard* board) {
	this->board = board;

}
CString TicTacPlayer::GetName() {
	return this->name;

}

