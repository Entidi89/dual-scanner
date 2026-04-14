// stdafx.h : include file for standard system include files,
//  or project specific include files that are used frequently, but
//      are changed infrequently
//

#if !defined(AFX_STDAFX_H__AFC8980E_563C_46F5_A9D9_D507F2EBF86B__INCLUDED_)
#define AFX_STDAFX_H__AFC8980E_563C_46F5_A9D9_D507F2EBF86B__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#define VC_EXTRALEAN		// Exclude rarely-used stuff from Windows headers

#include <afxwin.h>         // MFC core and standard components
#include <afxext.h>         // MFC extensions
#include <afxdisp.h>        // MFC Automation classes
#include <afxdtctl.h>		// MFC support for Internet Explorer 4 Common Controls
#ifndef _AFX_NO_AFXCMN_SUPPORT
#include <afxcmn.h>			// MFC support for Windows Common Controls
#endif // _AFX_NO_AFXCMN_SUPPORT


#include "CXImage\\ximage.h"
#ifdef _DEBUG
#pragma comment(lib, "CXImage\\cximaged.lib")
#else
#pragma comment(lib, "CXImage\\cximage.lib")
#endif

#include "../Output/HQScanner.h"
#include "../Output/YJKSDK.h"
#ifdef _WIN64
#pragma comment(lib, "../Output/x64/Vdr_MIDCard_HQ.lib")
#else
#pragma comment(lib, "../Output/Vdr_MIDCard_HQ.lib")
#endif


//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_STDAFX_H__AFC8980E_563C_46F5_A9D9_D507F2EBF86B__INCLUDED_)
