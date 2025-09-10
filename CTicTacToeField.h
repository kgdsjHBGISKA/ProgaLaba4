#pragma once
#include "pch.h"
#include "TicTacToeTestDlg.h"
// CTicTacToeField
class CTicTacToeTestDlg;
class CTicTacToeField : public CWnd
{
	DECLARE_DYNAMIC(CTicTacToeField)

public:
	CTicTacToeField();
	virtual ~CTicTacToeField();

protected:
	DECLARE_MESSAGE_MAP()
private:
	bool RegisterClass();
public:
	afx_msg void OnPaint();
private:
	int fieldSize;
	
public:
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
private:
	void GetFieldPosition(CPoint point, int& xpos, int& ypos);
public:
	
	//afx_msg void OnRButtonDown(UINT nFlags, CPoint point);
private:
	CRect GetRectFromField(int x, int y);
public:
	void DrawX(CPaintDC& dc, CRect rect);
	
	void DrawO(CPaintDC& dc, CRect rect);
private:
	void HighlightSelection(CPaintDC& dc);
public:
	afx_msg void OnMouseMove(UINT nFlags, CPoint point);
private:
	int  nSelectedX;
	int nSelectedY;
	bool bGameInProgress = false;
	CTicTacToeTestDlg* gameParent;
public:
	void SetGameParent(CTicTacToeTestDlg* p);
	void SetGameInProgress(bool inProgress);
	bool CheckEndCondition();
	afx_msg void OnMouseLeave();
	afx_msg void OnTimer(UINT_PTR nIDEvent);
	bool bEndMessageShown;
};


