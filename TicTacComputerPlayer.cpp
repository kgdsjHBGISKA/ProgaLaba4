#include "pch.h"
#include "TicTacComputerPlayer.h"
#include "TicTacBoardMonteCarloEvaluator.h"
#include "TicTacBoard.h"
TicTacComputerPlayer::TicTacComputerPlayer()
{

}
TicTacComputerPlayer::~TicTacComputerPlayer()
{

}
bool TicTacComputerPlayer::MakeMove(unsigned int c, unsigned int r)
{
    for (unsigned int y = 0; y < board->boardsize; y++) {
        for (unsigned int x = 0; x < board->boardsize; x++) {
            if (board->ChekLegal(x, y)) {
                board->SetCell(x, y, this->celltype);
                if (board->ChekEndCondition() && board->IsVictory()) {
                    return true; 
                }
                board->SetCell(x, y, CellType_Empty);
            }
        }
    }

    
    CellType opponentType = (this->celltype == CellType_X) ? CellType_O : CellType_X;
    for (unsigned int y = 0; y < board->boardsize; y++) {
        for (unsigned int x = 0; x < board->boardsize; x++) {
            if (board->ChekLegal(x, y)) {
                board->SetCell(x, y, opponentType);
                if (board->ChekEndCondition() && board->IsVictory()) {

                    board->SetCell(x, y, this->celltype);
                    return true;
                }
                board->SetCell(x, y, CellType_Empty);
            }
        }
    }
    vector<TicTacBoardMonteCarloEvaluator*> evaluators;
    for (unsigned int i = 0; i < board->boardsize; i++)
        for (unsigned int j = 0; j < board->boardsize; j++)
            if (this->board->ChekLegal(j, i))
            {
                this->board->SetCell(j, i, this->celltype);
                evaluators.push_back(new TicTacBoardMonteCarloEvaluator(this->board, 1000, (this->celltype == CellType_X) ? CellType_O : CellType_X, j, i));
                this->board->SetCell(j, i, CellType_Empty);
            }

    for (auto evaluator = evaluators.begin(); evaluator != evaluators.end(); evaluator++)
        (*evaluator)->Evaluate();

    int biggestVictories = -1;

    for (auto evaluator = evaluators.begin(); evaluator != evaluators.end(); evaluator++)
        if (this->celltype == CellType_X)
        {
            if ((*evaluator)->GetVictories() > biggestVictories)
                biggestVictories = (*evaluator)->GetVictories();
        }
        else
        {
            if ((*evaluator)->GetLosses() > biggestVictories)
                biggestVictories = (*evaluator)->GetLosses();
        }

    vector<TicTacBoardMonteCarloEvaluator*> biggestWinEvaluators;
    for (auto evaluator = evaluators.begin(); evaluator != evaluators.end(); evaluator++)
    {
        int numVictories;
        if (this->celltype == CellType_X)
            numVictories = (*evaluator)->GetVictories();
        else
            numVictories = (*evaluator)->GetLosses();

        if (numVictories == biggestVictories)
            biggestWinEvaluators.push_back((*evaluator));
    }

    this->board->SetCell(biggestWinEvaluators[0]->GetXpos(), biggestWinEvaluators[0]->GetYpos(), this->celltype);
    
    for (auto evaluator = evaluators.begin(); evaluator != evaluators.end(); evaluator++)
        delete (*evaluator);

    evaluators.clear();
    biggestWinEvaluators.clear();

    return true;
}
bool TicTacComputerPlayer::IsHuman() {
    return false;
}



