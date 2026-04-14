// Vdr_MIDCard_HQ_TestDlg.h : header file
//

#if !defined(AFX_VDR_MIDCARD_HQ_TESTDLG_H__7AD746A6_E9C6_4116_A499_0FD654BB6981__INCLUDED_)
#define AFX_VDR_MIDCARD_HQ_TESTDLG_H__7AD746A6_E9C6_4116_A499_0FD654BB6981__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CVdr_MIDCard_HQ_TestDlg dialog

class CVdr_MIDCard_HQ_TestDlg : public CDialog
{
// Construction
public:
	void ShowCardInfo(DEVIDCARDREAD *pstRead);
	CString GetRetMsg(int nRet);
	void EnableButton(BOOL bFlag);
	CVdr_MIDCard_HQ_TestDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CVdr_MIDCard_HQ_TestDlg)
	enum { IDD = IDD_VDR_MIDCARD_HQ_TEST_DIALOG };
	CButton	m_ctrBRestart;
	CButton	m_ctrBScanPic;
	CButton	m_ctrBRetractCard;
	CButton	m_ctrBReset;
	CButton	m_ctrBReadInfo;
	CButton	m_ctrBMoveCard;
	CButton	m_ctrBGetStatus;
	CButton	m_ctrBGetFwVersion;
	CComboBox	m_ctrCmbAction;
	CEdit	m_ctrEdtMsg;
	CButton	m_ctrBOpenScan;
	CComboBox	m_ctrCmbPort;
	CString	m_strEdtMsg;
	UINT	m_uRetractTimeOut;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CVdr_MIDCard_HQ_TestDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CVdr_MIDCard_HQ_TestDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnBOpenScan();
	afx_msg void OnBGetDetailError();
	afx_msg void OnBGetFwVersion();
	afx_msg void OnBGetStatus();
	afx_msg void OnBReset();
	afx_msg void OnBMoveCard();
	afx_msg void OnBRetractCard();
	afx_msg void OnBReadInfo();
	afx_msg void OnBScanPic();
	afx_msg void OnBClear();
	afx_msg void OnBRestart();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_VDR_MIDCARD_HQ_TESTDLG_H__7AD746A6_E9C6_4116_A499_0FD654BB6981__INCLUDED_)
