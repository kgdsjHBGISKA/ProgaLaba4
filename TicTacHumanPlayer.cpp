#include "pch.h"
#include "TicTacHumanPlayer.h"


TicTacHumanPlayer::TicTacHumanPlayer()
{

}
TicTacHumanPlayer::~TicTacHumanPlayer()
{

}
bool TicTacHumanPlayer::MakeMove(unsigned int c, unsigned int r) {
    
        
        if (this->board && this->board->ChekLegal(c, r))
        {
            this->board->SetCell(c, r, this->celltype);
            return true;
        }
        return false;
    

}

bool TicTacHumanPlayer::IsHuman()
{
	return true;
}

