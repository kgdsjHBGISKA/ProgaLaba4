#include "pch.h"
#include "TicTacBoard.h"
using namespace std;
TicTacBoard::TicTacBoard(unsigned int size) {
    
    this->boardsize = size;
    cells = new CellType*[size];
    for (unsigned int i = 0;i < size;i++) {
        cells[i] = new CellType[size];
        for (unsigned int j = 0; j < size;j++) {
            cells[i][j] = CellType_Empty;
        }
       
    }
}
TicTacBoard::~TicTacBoard() {

    for (unsigned int i = 0;i < boardsize;i++) {
        delete[]cells[i];
    }
    delete[]cells;
}

void TicTacBoard::SetCell(unsigned int xpos, unsigned ypos, CellType ct) {
    this->cells[ypos][xpos] = ct;

}
bool TicTacBoard::ChekLegal(unsigned int xpos, unsigned ypos) {
    if (xpos>=boardsize||ypos>=boardsize)
        return false;
    return(cells[ypos][xpos] == CellType_Empty);
}
bool TicTacBoard::IsRowMade(unsigned int row) {
    int numX = 0, numO  = 0;
    for (unsigned int i = 0; i < boardsize;i++) {
        if (cells[row][i] == CellType_O)
            numO++;
        if (cells[row][i] == CellType_X)
            numX++;
    }
    if ((numX == boardsize) || (numO == boardsize)) {
        bVictory = true;
        return true;
    }
    return false;
}
bool TicTacBoard::IsColumnMade(unsigned int col) {
    int numX = 0, numO = 0;
    for (unsigned int i = 0; i < boardsize;i++) {
        if (cells[i][col] == CellType_O)
            numO++;
        if (cells[i][col] == CellType_X)
            numX++;
    }
    if ((numX == boardsize) || (numO == boardsize)) {
        bVictory = true;
        return true;
    }
    return false;
}

bool TicTacBoard::IsDiagMade() {
    int numX = 0, numO = 0;
    for (unsigned int i = 0; i < boardsize;i++) {
        if (cells[i][i] == CellType_O)
            numO++;
        if (cells[i][i] == CellType_X)
            numX++;
    }
    if ((numX == boardsize) || (numO == boardsize)) {
        bVictory = true;
        return true;
    }
    numX = numO = 0;
    for (unsigned int i = 0; i < boardsize;i++) {
        if (cells[i][boardsize-i-1] == CellType_O)
            numO++;
        if (cells[i][boardsize-i-1] == CellType_X)
            numX++;
    }
    if ((numX == boardsize) || (numO == boardsize)) {
        bVictory = true;
        return true;
    }
    return false;

}
bool TicTacBoard::IsBoardFull() {
    int numX = 0, numO = 0;
    for (unsigned int i = 0;i < boardsize;i++)
    {
        for (unsigned int j = 0;j < boardsize;j++)
        {
            if (cells[i][j] == CellType_O)
                numO++;
            if (cells[i][j] == CellType_X)
                numX++;
        }
    }
    if ((numX + numO) == (boardsize * boardsize))
        return true;

    return false;
}
bool TicTacBoard::ChekEndCondition()
{
    bVictory = false;

    for (unsigned int i = 0; i < boardsize; i++) {
        if (IsRowMade(i) || IsColumnMade(i)) {
            bVictory = true;
            return true;
        }
    }
    if (IsDiagMade()) {
        bVictory = true;
        return true;
    }

    return IsBoardFull();

}
bool TicTacBoard::IsVictory()
{
    return bVictory;
}
TicTacBoard::TicTacBoard(TicTacBoard* board)
{
    this->boardsize = board->boardsize;
    cells =new CellType*[boardsize];
    for (unsigned int i = 0;i < boardsize;i++)
        cells[i] = new CellType[boardsize];
    for (unsigned i = 0;i < boardsize;i++)
        for (unsigned j = 0; j < boardsize;j++)
            cells[i][j] = board->cells[i][j];
}
CellType TicTacBoard::GetCell(unsigned int xpos, unsigned ypos)
{
    return cells[ypos][xpos];
}
unsigned int TicTacBoard::GetBoardSize()
{
    return boardsize;
}
void TicTacBoard::ClearBoard() {
    for (unsigned int i = 0; i < boardsize; i++)
        for (unsigned int j = 0; j < boardsize; j++)
            cells[i][j] = CellType_Empty;
}