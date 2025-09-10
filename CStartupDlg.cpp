// СStartupDlg.cpp: файл реализации
//

#include "pch.h"
#include "TicTacToeTest.h"
#include "afxdialogex.h"
#include "CStartupDlg.h"
#include "TicTacToeTestDlg.h"

// Диалоговое окно СStartupDlg

IMPLEMENT_DYNAMIC(CStartupDlg, CDialogEx)

CStartupDlg::CStartupDlg(CWnd* pParent /*=nullptr*/)
	: CDialogEx(IDD_STARTDIALOG, pParent)
	, strSizeEdit(_T(""))
	, strPlayerName1(_T(""))
	, strPlayerName2(_T(""))
{

}

CStartupDlg::~CStartupDlg()
{
}

void CStartupDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);
	DDX_Control(pDX, IDC_EDIT1, mSizeEdit);
	DDX_Text(pDX, IDC_EDIT1, strSizeEdit);
	DDX_Control(pDX, IDC_SPIN1, mSizeSpin);
	DDX_Text(pDX, IDC_EDITNAMEPLAYER1, strPlayerName1);
	DDX_Text(pDX, IDC_EDITNAMEPLAYER2, strPlayerName2);
	DDX_Control(pDX, IDC_COMBOTYPEPLAYER1, mTypePlayer1);
	DDX_Control(pDX, IDC_COMBOTYPEPLAYER2, mTypePlayer2);
}


BEGIN_MESSAGE_MAP(CStartupDlg, CDialogEx)
	ON_BN_CLICKED(ID_STARTBUTTON, &CStartupDlg::OnBnClickedStartbutton)
END_MESSAGE_MAP()


// Обработчики сообщений СStartupDlg





BOOL CStartupDlg::OnInitDialog()
{
	CDialogEx::OnInitDialog();
	mSizeSpin.SetBuddy(&mSizeEdit);
	mSizeSpin.SetRange(3, 6);
	mSizeSpin.SetPos(3);

	mTypePlayer1.SetCurSel(0);
	mTypePlayer2.SetCurSel(0);

	// TODO:  Добавить дополнительную инициализацию

	return TRUE;  // return TRUE unless you set the focus to a control
	// Исключение: страница свойств OCX должна возвращать значение FALSE
}


void CStartupDlg::OnBnClickedStartbutton()
{
	UpdateData(TRUE);
	if ((strPlayerName1 == L"") || (strPlayerName2 == L""))
	{
		AfxMessageBox(L"Имя игрока не может быть пустым ");
		return;
	}
	
	dlgParent->CreateBoard(_ttoi(strSizeEdit));
	dlgParent->CreatePlayer1(strPlayerName1, mTypePlayer1.GetCurSel());
	dlgParent->CreatePlayer2(strPlayerName2, mTypePlayer2.GetCurSel());
	this->EndDialog(IDOK);
}
void CStartupDlg::SetDlgParent(CTicTacToeTestDlg* p)
{
	this -> dlgParent = p;
}