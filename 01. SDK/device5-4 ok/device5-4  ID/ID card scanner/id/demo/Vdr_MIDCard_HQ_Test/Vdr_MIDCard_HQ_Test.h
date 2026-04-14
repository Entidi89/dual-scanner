// Vdr_MIDCard_HQ_Test.h : main header file for the VDR_MIDCARD_HQ_TEST application
//

#if !defined(AFX_VDR_MIDCARD_HQ_TEST_H__6013750C_974D_4395_ADC4_20DE5FF42415__INCLUDED_)
#define AFX_VDR_MIDCARD_HQ_TEST_H__6013750C_974D_4395_ADC4_20DE5FF42415__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CVdr_MIDCard_HQ_TestApp:
// See Vdr_MIDCard_HQ_Test.cpp for the implementation of this class
//

class CVdr_MIDCard_HQ_TestApp : public CWinApp
{
public:
	CVdr_MIDCard_HQ_TestApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CVdr_MIDCard_HQ_TestApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CVdr_MIDCard_HQ_TestApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_VDR_MIDCARD_HQ_TEST_H__6013750C_974D_4395_ADC4_20DE5FF42415__INCLUDED_)
