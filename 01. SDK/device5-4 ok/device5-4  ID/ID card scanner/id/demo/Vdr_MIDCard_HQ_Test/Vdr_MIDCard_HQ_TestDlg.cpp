// Vdr_MIDCard_HQ_TestDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Vdr_MIDCard_HQ_Test.h"
#include "Vdr_MIDCard_HQ_TestDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CAboutDlg dialog used for App About

class CAboutDlg : public CDialog
{
public:
	CAboutDlg();

// Dialog Data
	//{{AFX_DATA(CAboutDlg)
	enum { IDD = IDD_ABOUTBOX };
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAboutDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	//{{AFX_MSG(CAboutDlg)
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

CAboutDlg::CAboutDlg() : CDialog(CAboutDlg::IDD)
{
	//{{AFX_DATA_INIT(CAboutDlg)
	//}}AFX_DATA_INIT
}

void CAboutDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CAboutDlg)
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CAboutDlg, CDialog)
	//{{AFX_MSG_MAP(CAboutDlg)
		// No message handlers
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CVdr_MIDCard_HQ_TestDlg dialog

CVdr_MIDCard_HQ_TestDlg::CVdr_MIDCard_HQ_TestDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CVdr_MIDCard_HQ_TestDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CVdr_MIDCard_HQ_TestDlg)
	m_strEdtMsg = _T("");
	m_uRetractTimeOut = 60;
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CVdr_MIDCard_HQ_TestDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CVdr_MIDCard_HQ_TestDlg)
	DDX_Control(pDX, IDC_BRestart, m_ctrBRestart);
	DDX_Control(pDX, IDC_BScanPic, m_ctrBScanPic);
	DDX_Control(pDX, IDC_BRetractCard, m_ctrBRetractCard);
	DDX_Control(pDX, IDC_BReset, m_ctrBReset);
	DDX_Control(pDX, IDC_BReadInfo, m_ctrBReadInfo);
	DDX_Control(pDX, IDC_BMoveCard, m_ctrBMoveCard);
	DDX_Control(pDX, IDC_BGetStatus, m_ctrBGetStatus);
	DDX_Control(pDX, IDC_BGetFwVersion, m_ctrBGetFwVersion);
	DDX_Control(pDX, IDC_CmbAction, m_ctrCmbAction);
	DDX_Control(pDX, IDC_EdtMsg, m_ctrEdtMsg);
	DDX_Control(pDX, IDC_BOpenScan, m_ctrBOpenScan);
	DDX_Control(pDX, IDC_CmbPort, m_ctrCmbPort);
	DDX_Text(pDX, IDC_EdtMsg, m_strEdtMsg);
	DDX_Text(pDX, IDC_EdtRetractTimeOut, m_uRetractTimeOut);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CVdr_MIDCard_HQ_TestDlg, CDialog)
	//{{AFX_MSG_MAP(CVdr_MIDCard_HQ_TestDlg)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_BOpenScan, OnBOpenScan)
	ON_BN_CLICKED(IDC_BGetDetailError, OnBGetDetailError)
	ON_BN_CLICKED(IDC_BGetFwVersion, OnBGetFwVersion)
	ON_BN_CLICKED(IDC_BGetStatus, OnBGetStatus)
	ON_BN_CLICKED(IDC_BReset, OnBReset)
	ON_BN_CLICKED(IDC_BMoveCard, OnBMoveCard)
	ON_BN_CLICKED(IDC_BRetractCard, OnBRetractCard)
	ON_BN_CLICKED(IDC_BReadInfo, OnBReadInfo)
	ON_BN_CLICKED(IDC_BScanPic, OnBScanPic)
	ON_BN_CLICKED(IDC_BClear, OnBClear)
	ON_BN_CLICKED(IDC_BRestart, OnBRestart)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CVdr_MIDCard_HQ_TestDlg message handlers

BOOL CVdr_MIDCard_HQ_TestDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Add "About..." menu item to system menu.

	// IDM_ABOUTBOX must be in the system command range.
	ASSERT((IDM_ABOUTBOX & 0xFFF0) == IDM_ABOUTBOX);
	ASSERT(IDM_ABOUTBOX < 0xF000);

	CMenu* pSysMenu = GetSystemMenu(FALSE);
	if (pSysMenu != NULL)
	{
		CString strAboutMenu;
		strAboutMenu.LoadString(IDS_ABOUTBOX);
		if (!strAboutMenu.IsEmpty())
		{
			pSysMenu->AppendMenu(MF_SEPARATOR);
			pSysMenu->AppendMenu(MF_STRING, IDM_ABOUTBOX, strAboutMenu);
		}
	}

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	// TODO: Add extra initialization here
	CString strValue;
	m_ctrCmbPort.AddString("USB");
	for (int i = 1; i <= 50; i++)
	{
		strValue.Format("COM%d", i);
		m_ctrCmbPort.AddString(strValue);
	}
	m_ctrCmbPort.SetCurSel(0);
	m_ctrCmbAction.SetCurSel(0);
	//
	EnableButton(FALSE);
	
	return TRUE;  // return TRUE  unless you set the focus to a control
}

void CVdr_MIDCard_HQ_TestDlg::OnSysCommand(UINT nID, LPARAM lParam)
{
	if ((nID & 0xFFF0) == IDM_ABOUTBOX)
	{
		CAboutDlg dlgAbout;
		dlgAbout.DoModal();
	}
	else
	{
		CDialog::OnSysCommand(nID, lParam);
	}
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CVdr_MIDCard_HQ_TestDlg::OnPaint() 
{
	if (IsIconic())
	{
		CPaintDC dc(this); // device context for painting

		SendMessage(WM_ICONERASEBKGND, (WPARAM) dc.GetSafeHdc(), 0);

		// Center icon in client rectangle
		int cxIcon = GetSystemMetrics(SM_CXICON);
		int cyIcon = GetSystemMetrics(SM_CYICON);
		CRect rect;
		GetClientRect(&rect);
		int x = (rect.Width() - cxIcon + 1) / 2;
		int y = (rect.Height() - cyIcon + 1) / 2;

		// Draw the icon
		dc.DrawIcon(x, y, m_hIcon);
	}
	else
	{
		CDialog::OnPaint();
	}
}

// The system calls this to obtain the cursor to display while the user drags
//  the minimized window.
HCURSOR CVdr_MIDCard_HQ_TestDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CVdr_MIDCard_HQ_TestDlg::OnBOpenScan() 
{
	CString section = "Main";
	CString key = "HasPrint";
	char szValue[256] = {0};
	IDCardGetConfigString((LPSTR)(LPCTSTR)section, (LPSTR)(LPCTSTR)key, szValue);
	//
	CString strCaption;
	m_ctrBOpenScan.GetWindowText(strCaption);
	if (strCaption.Find("Open", 0) >= 0)
	{
		int nPort = 0;
		int nRet = IDCardOpen(m_ctrCmbPort.GetCurSel(), 115200);
		if (nRet == DEV_SUCCESS)
		{
			EnableButton(TRUE);
			m_ctrBOpenScan.SetWindowText("关闭设备:IDCardClose");
		}
		else
		{
			CString strMsg;
			strMsg.Format("IDCardOpen:%d", nRet);
			AfxMessageBox(strMsg);
		}
	}
	else
	{
		int nRet = IDCardClose();
		if (nRet == DEV_SUCCESS)
		{
			EnableButton(FALSE);
			m_ctrBOpenScan.SetWindowText("打开设备:IDCardOpen");
		}
		else
		{
			CString strMsg;
			strMsg.Format("IDCardClose:%d", nRet);
			AfxMessageBox(strMsg);
		}
	}
}

void CVdr_MIDCard_HQ_TestDlg::EnableButton(BOOL bFlag)
{
	m_ctrBScanPic.EnableWindow(bFlag);
	m_ctrBRetractCard.EnableWindow(bFlag);
	m_ctrBReset.EnableWindow(bFlag);
	m_ctrBReadInfo.EnableWindow(bFlag);
	m_ctrBMoveCard.EnableWindow(bFlag);
	m_ctrBGetStatus.EnableWindow(bFlag);
	m_ctrBGetFwVersion.EnableWindow(bFlag);
	if (IDCardGetConfigInt("Main", "HasRestart", 0) == 0)
		m_ctrBRestart.EnableWindow(false);
}

void CVdr_MIDCard_HQ_TestDlg::OnBGetDetailError() 
{
	int nCode = 0;
	char *pcDesp = (char *)malloc(256);
	memset(pcDesp, 0, 256);
	if (IDCardGetDetailError(nCode, pcDesp) == DEV_SUCCESS)
	{
		CString strMsg;
		strMsg.Format("错误信息[%d]:%s\r\n", nCode, pcDesp);
		m_ctrEdtMsg.GetWindowText(m_strEdtMsg);
		m_strEdtMsg += strMsg;
		m_ctrEdtMsg.SetWindowText(m_strEdtMsg);
	}
	
	free(pcDesp);
}

void CVdr_MIDCard_HQ_TestDlg::OnBGetFwVersion() 
{
	char sz[128] = {0};
	int nRet = IDCardGetFwVersion(&sz[0]);
	if (nRet == DEV_SUCCESS)
	{
		CString strVersion;
		strVersion.Format("%s", &sz[0]);
		m_ctrEdtMsg.GetWindowText(m_strEdtMsg);
		m_strEdtMsg += "固件版本:" + strVersion.Left(strVersion.GetLength() - 2) + "\r\n";
		m_strEdtMsg += "SDK版本:" + strVersion.Right(2) + "\r\n";
		m_ctrEdtMsg.SetWindowText(m_strEdtMsg);
	}
	else
	{
		m_ctrEdtMsg.GetWindowText(m_strEdtMsg);
		m_strEdtMsg += "IDCardGetFwVersion:" + GetRetMsg(nRet) + "\r\n";
		m_ctrEdtMsg.SetWindowText(m_strEdtMsg);
	}
}

void CVdr_MIDCard_HQ_TestDlg::OnBGetStatus() 
{
	int nMedia = 0;
	int nRet = IDCardGetStatus(nMedia);
	CString strDeviceStatus = "";
	CString strMediaStatus = "";
	switch (nRet)
	{
	case DEV_IDCARD_DEVONLINE:
		strDeviceStatus = "设备在线\r\n";
		break;
	case DEV_IDCARD_DEVOFFLINE:
		strDeviceStatus = "设备离线\r\n";
		break;
	case DEV_IDCARD_DEVHWERROR:
		strDeviceStatus = "设备故障\r\n";
		break;
	case DEV_IDCARD_DEVBUSY:
		strDeviceStatus = "设备忙\r\n";
		break;
	default:
		strDeviceStatus.Format("设备状态未定义:%d\r\n", nRet);
		break;
	}
	switch (nMedia)
	{
	case DEV_IDCARD_MEDIAPRESENT:
		strMediaStatus = "有介质\r\n";
		break;
	case DEV_IDCARD_MEDIANOTPRESENT:
		strMediaStatus = "无介质\r\n";
		break;
	case DEV_IDCARD_MEDIAJAMMED:
		strMediaStatus = "塞证\r\n";
		break;
	case DEV_IDCARD_MEDIAUNKNOWN:
		strMediaStatus = "未知\r\n";
		break;
	case DEV_IDCARD_MEDIAENTERING:
		strMediaStatus = "介质在入口\r\n";
		break;
	default:
		strMediaStatus = "介质状态未定义\r\n";
		break;
	}
	m_ctrEdtMsg.GetWindowText(m_strEdtMsg);
	m_strEdtMsg += strDeviceStatus;
	m_strEdtMsg += strMediaStatus;
	m_ctrEdtMsg.SetWindowText(m_strEdtMsg);
}

void CVdr_MIDCard_HQ_TestDlg::OnBReset() 
{
	UpdateData();
	int nRet = IDCardReset(m_ctrCmbAction.GetCurSel());
	m_ctrEdtMsg.GetWindowText(m_strEdtMsg);
	m_strEdtMsg += "IDCardReset:" + GetRetMsg(nRet) + "\r\n";
	m_ctrEdtMsg.SetWindowText(m_strEdtMsg);
}

void CVdr_MIDCard_HQ_TestDlg::OnBRestart() 
{
	UpdateData();
	int nRet = IDCardRestart();
	m_ctrEdtMsg.GetWindowText(m_strEdtMsg);
	m_strEdtMsg += "IDCardRestart:" + GetRetMsg(nRet) + "\r\n";
	m_ctrEdtMsg.SetWindowText(m_strEdtMsg);
}

CString CVdr_MIDCard_HQ_TestDlg::GetRetMsg(int nRet)
{
	switch (nRet)
	{
	case DEV_SUCCESS:
		return "成功";
		break;
	case DEV_ERR_HARDWARE_ERROR:
		return "硬件错误";
		break;
	case DEV_ERR_TIMEOUT:
		return "超时错误";
		break;
	case DEV_ERR_SOFTWARE_ERROR:
		return "软件错误";
		break;
	case DEV_ERR_IDCARD_MEDIAJAM:
		return "塞证错误";
		break;
	case DEV_ERR_IDCARD_NOMEDIA:
		return "无介质";
		break;
	case DEV_ERR_IDCARD_INVALIDMEDIA:
		return "无效介质";
		break;
	default:
		return "未定义";
		break;
	}
}

void CVdr_MIDCard_HQ_TestDlg::OnBMoveCard() 
{
	UpdateData();
	int nRet = IDCardMoveCard(m_ctrCmbAction.GetCurSel());
	m_ctrEdtMsg.GetWindowText(m_strEdtMsg);
	m_strEdtMsg += "IDCardMoveCard:" + GetRetMsg(nRet) + "\r\n";
	m_ctrEdtMsg.SetWindowText(m_strEdtMsg);
}

void CVdr_MIDCard_HQ_TestDlg::OnBRetractCard() 
{
	UpdateData();
	int nRet = IDCardRetractCard(m_uRetractTimeOut * 1000);
	m_ctrEdtMsg.GetWindowText(m_strEdtMsg);
	m_strEdtMsg += "IDCardRetractCard:" + GetRetMsg(nRet) + "\r\n";
	m_ctrEdtMsg.SetWindowText(m_strEdtMsg);
}

void CVdr_MIDCard_HQ_TestDlg::OnBReadInfo() 
{
	UpdateData();
	if (1)
	{
		DEVIDCARDREAD stRead;
		int nRet = IDCardReadInfo(&stRead, "Head.bmp");
		m_ctrEdtMsg.GetWindowText(m_strEdtMsg);
		m_strEdtMsg += "IDCardReadInfo:" + GetRetMsg(nRet) + "\r\n";
		m_ctrEdtMsg.SetWindowText(m_strEdtMsg);
		//
		if (nRet == DEV_SUCCESS)
			ShowCardInfo(&stRead);
	}
	else
	{
		char *psz = new char[2321];
		memset(psz, 0, 2321);
		int nRet = IDCardReadInfo(NULL, psz);
		if (nRet > 0)
		{
			CFile file;
			if (file.Open("info.dat", CFile::modeCreate | CFile::modeReadWrite, NULL))
			{
				file.Write(psz, nRet);
				file.Close();
			}
			m_ctrEdtMsg.GetWindowText(m_strEdtMsg);
			CString strTmp;
			strTmp.Format("%d", nRet);
			m_strEdtMsg += "IDCardReadInfo:" + strTmp + "\r\n";
			m_ctrEdtMsg.SetWindowText(m_strEdtMsg);
		}
		else
		{
			m_ctrEdtMsg.GetWindowText(m_strEdtMsg);
			m_strEdtMsg += "IDCardReadInfo:" + GetRetMsg(nRet) + "\r\n";
			m_ctrEdtMsg.SetWindowText(m_strEdtMsg);
		}
		delete []psz;
		
	}
}

void CVdr_MIDCard_HQ_TestDlg::ShowCardInfo(DEVIDCARDREAD *pstRead)
{
	m_ctrEdtMsg.GetWindowText(m_strEdtMsg);
	CString strValue;
	switch (pstRead->nType)
	{
	case 1:
		{
			strValue = "外国人永久居留证";
			m_strEdtMsg += "证件类型:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoF.pcEnName);
			m_strEdtMsg += "英文姓名" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoF.pcSex);
			m_strEdtMsg += "性别:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoF.pcIDNum);
			m_strEdtMsg += "永久居留证号码:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoF.pcNation);
			m_strEdtMsg += "国籍或所在地区代码:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoF.pcChName);
			m_strEdtMsg += "中文姓名:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoF.pcBegin);
			m_strEdtMsg += "证件签发日期:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoF.pcEnd);
			m_strEdtMsg += "证件终止日期:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoF.pcBirthday);
			m_strEdtMsg += "出生日期:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoF.pcIDVer);
			m_strEdtMsg += "证件版本号:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoF.pcDept);
			m_strEdtMsg += "当次申请受理机关代码:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoF.pcIDType);
			m_strEdtMsg += "证件类型标识:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoF.pcReserved);
			m_strEdtMsg += "保留信息:" + strValue + "\r\n";
			
		}
		break;
	case 2:
		{
			strValue = "港澳台居民居住证";
			m_strEdtMsg += "证件类型:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoGAT.pcName);
			m_strEdtMsg += "姓名:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoGAT.pcSex);
			m_strEdtMsg += "性别:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoGAT.pcNation);
			m_strEdtMsg += "民族:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoGAT.pcBirthday);
			m_strEdtMsg += "出生日期:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoGAT.pcAddress);
			m_strEdtMsg += "住址信息:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoGAT.pcIDNum);
			m_strEdtMsg += "身份证号码:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoGAT.pcDept);
			m_strEdtMsg += "签发机关:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoGAT.pcBegin);
			m_strEdtMsg += "有效期起始日期:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoGAT.pcEnd);
			m_strEdtMsg += "有效期终止日期:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoGAT.pcPassport);
			m_strEdtMsg += "通行证号码:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoGAT.pcIssue);
			m_strEdtMsg += "签发次数:" + strValue + "\r\n";
		}
		break;
	case 3:
		{
			strValue = "新版外国人永久居留证";
			m_strEdtMsg += "证件类型:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoFN.pcEnName);
			m_strEdtMsg += "英文姓名" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoFN.pcSex);
			m_strEdtMsg += "性别:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoFN.pcIDNum);
			m_strEdtMsg += "永久居留证号码:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoFN.pcNation);
			m_strEdtMsg += "国籍或所在地区代码:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoFN.pcChName);
			m_strEdtMsg += "中文姓名:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoFN.pcBegin);
			m_strEdtMsg += "证件签发日期:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoFN.pcEnd);
			m_strEdtMsg += "证件终止日期:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoFN.pcBirthday);
			m_strEdtMsg += "出生日期:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoFN.pcRenew);
			m_strEdtMsg += "换证次数:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoFN.pcIDType);
			m_strEdtMsg += "证件类型标识:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoFN.pcRelated);
			m_strEdtMsg += "既往版本关联项:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoFN.pcOldIDNum);
			m_strEdtMsg += "旧版本证件号码:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoFN.pcReserved);
			m_strEdtMsg += "保留信息:" + strValue + "\r\n";
			
		}
		break;
	case 22:
		{
			strValue = "台胞证";
			m_strEdtMsg += "证件类型:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNTB.documentCode);
			m_strEdtMsg += "类型:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNTB.documentNumber);
			m_strEdtMsg += "证件号码:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNTB.primaryIdentifier);
			m_strEdtMsg += "姓:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNTB.secondaryIdentifiers);
			m_strEdtMsg += "名:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNTB.chineseName);
			m_strEdtMsg += "中文名:" + strValue + "\r\n";
			//
			if (pstRead->u.stInfoCNTB.gender == 'M')
			{
				m_strEdtMsg += "性别:男\r\n";
			}
			else if (pstRead->u.stInfoCNTB.gender == 'F')
			{
				m_strEdtMsg += "性别:女\r\n";
			}
			//
			strValue.Format("%s", pstRead->u.stInfoCNTB.dateOfBirth);
			switch (pstRead->u.stInfoCNTB.centry)
			{
				case 'A':
					m_strEdtMsg += "出生日期:18" + strValue + "\r\n";
					break;
				case 'B':
					m_strEdtMsg += "出生日期:19" + strValue + "\r\n";
					break;
				case 'C':
					m_strEdtMsg += "出生日期:20" + strValue + "\r\n";
					break;
			}
			//
			strValue.Format("%s", pstRead->u.stInfoCNTB.dateOfExpiry);
			m_strEdtMsg += "有效期至:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNTB.Mrz1);
			m_strEdtMsg += "Mrz1:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNTB.Mrz2);
			m_strEdtMsg += "Mrz2:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNTB.Mrz3);
			m_strEdtMsg += "Mrz3:" + strValue + "\r\n";
		}
		break;
	case 33:
		{
			strValue.Format("往来港澳通行证");
			m_strEdtMsg += "证件类型:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNSC.documentCode);
			m_strEdtMsg += "类型:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNSC.documentNumber);
			m_strEdtMsg += "证件号码:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNSC.primaryIdentifier);
			m_strEdtMsg += "姓:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNSC.secondaryIdentifiers);
			m_strEdtMsg += "名:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNSC.chineseName);
			m_strEdtMsg += "中文名:" + strValue + "\r\n";
			//
			if (pstRead->u.stInfoCNSC.gender == 'M')
			{
				m_strEdtMsg += "性别:男\r\n";
			}
			else if (pstRead->u.stInfoCNSC.gender == 'F')
			{
				m_strEdtMsg += "性别:女\r\n";
			}
			//
			strValue.Format("%s", pstRead->u.stInfoCNSC.birthPlace);
			m_strEdtMsg += "签发地点:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNSC.dateOfBirth);
			switch (pstRead->u.stInfoCNSC.centry)
			{
				case 'A':
					m_strEdtMsg += "出生日期:18" + strValue + "\r\n";
					break;
				case 'B':
					m_strEdtMsg += "出生日期:19" + strValue + "\r\n";
					break;
				case 'C':
					m_strEdtMsg += "出生日期:20" + strValue + "\r\n";
					break;
			}
			//
			strValue.Format("%s", pstRead->u.stInfoCNSC.dateOfExpiry);
			m_strEdtMsg += "有效期至:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNSC.optionalData2);
			m_strEdtMsg += "可选数据:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNDL.Mrz1);
			m_strEdtMsg += "Mrz1:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNDL.Mrz2);
			m_strEdtMsg += "Mrz2:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNDL.Mrz3);
			m_strEdtMsg += "Mrz3:" + strValue + "\r\n";
		}
		break;
	case 36:
		{
			strValue.Format("回乡证");
			m_strEdtMsg += "证件类型:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNHX.documentCode);
			m_strEdtMsg += "类型:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNHX.documentNumber);
			m_strEdtMsg += "证件号码:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNHX.primaryIdentifier);
			m_strEdtMsg += "姓:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNHX.secondaryIdentifiers);
			m_strEdtMsg += "名:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNHX.chineseName);
			m_strEdtMsg += "中文名:" + strValue + "\r\n";
			//
			if (pstRead->u.stInfoCNHX.gender == 'M')
			{
				m_strEdtMsg += "性别:男\r\n";
			}
			else if (pstRead->u.stInfoCNHX.gender == 'F')
			{
				m_strEdtMsg += "性别:女\r\n";
			}
			strValue.Format("%s", pstRead->u.stInfoCNHX.dateOfBirth);
			switch (pstRead->u.stInfoCNHX.centry)
			{
				case 'A':
					m_strEdtMsg += "出生日期:18" + strValue + "\r\n";
					break;
				case 'B':
					m_strEdtMsg += "出生日期:19" + strValue + "\r\n";
					break;
				case 'C':
					m_strEdtMsg += "出生日期:20" + strValue + "\r\n";
					break;
			}
			//
			strValue.Format("%s", pstRead->u.stInfoCNHX.dateOfExpiry);
			m_strEdtMsg += "有效期至:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNHX.Mrz1);
			m_strEdtMsg += "Mrz1:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNHX.Mrz2);
			m_strEdtMsg += "Mrz2:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNHX.Mrz3);
			m_strEdtMsg += "Mrz3:" + strValue + "\r\n";
		}
		break;
	case 37:
		{
			strValue.Format("往来台湾通行证");
			m_strEdtMsg += "证件类型:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNDL.documentCode);
			m_strEdtMsg += "类型:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNDL.documentNumber);
			m_strEdtMsg += "证件号码:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNDL.primaryIdentifier);
			m_strEdtMsg += "姓:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNDL.secondaryIdentifiers);
			m_strEdtMsg += "名:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNDL.chineseName);
			m_strEdtMsg += "中文名:" + strValue + "\r\n";
			//
			if (pstRead->u.stInfoCNDL.gender == 'M')
			{
				m_strEdtMsg += "性别:男\r\n";
			}
			else if (pstRead->u.stInfoCNDL.gender == 'F')
			{
				m_strEdtMsg += "性别:女\r\n";
			}
			//
			strValue.Format("%s", pstRead->u.stInfoCNDL.birthPlace);
			m_strEdtMsg += "出生地点:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNDL.dateOfBirth);
			switch (pstRead->u.stInfoCNDL.centry)
			{
				case 'A':
					m_strEdtMsg += "出生日期:18" + strValue + "\r\n";
					break;
				case 'B':
					m_strEdtMsg += "出生日期:19" + strValue + "\r\n";
					break;
				case 'C':
					m_strEdtMsg += "出生日期:20" + strValue + "\r\n";
					break;
			}
			//
			strValue.Format("%s", pstRead->u.stInfoCNDL.dateOfExpiry);
			m_strEdtMsg += "有效期至:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNDL.optionalData2);
			m_strEdtMsg += "可选数据:" + strValue + "\r\n";
			//
			//
			strValue.Format("%s", pstRead->u.stInfoCNDL.Mrz1);
			m_strEdtMsg += "Mrz1:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNDL.Mrz2);
			m_strEdtMsg += "Mrz2:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfoCNDL.Mrz3);
			m_strEdtMsg += "Mrz3:" + strValue + "\r\n";
		}
		break;
	default:
		{
			strValue = "身份证";
			m_strEdtMsg += "证件类型:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfo.pcName);
			m_strEdtMsg += "姓名:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfo.pcSex);
			m_strEdtMsg += "性别:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfo.pcNation);
			m_strEdtMsg += "民族:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfo.pcBirthday);
			m_strEdtMsg += "出生日期:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfo.pcAddress);
			m_strEdtMsg += "地址:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfo.pcIDNum);
			m_strEdtMsg += "身份证号:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfo.pcDept);
			m_strEdtMsg += "签发机关:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfo.pcBegin);
			m_strEdtMsg += "有效期起始日期:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfo.pcEnd);
			m_strEdtMsg += "有效期终止日期:" + strValue + "\r\n";
			//
			strValue.Format("%s", pstRead->u.stInfo.pcNewAddr);
			m_strEdtMsg += "最新住址信息:" + strValue + "\r\n";
		}
		break;
	}
	m_ctrEdtMsg.SetWindowText(m_strEdtMsg);
}

void CVdr_MIDCard_HQ_TestDlg::OnBScanPic() 
{
	UpdateData();
	//
	int nRet = IDCardScanPic("Front.jpg", "Back.jpg");
	m_ctrEdtMsg.GetWindowText(m_strEdtMsg);
	m_strEdtMsg += "IDCardScanPic:" + GetRetMsg(nRet) + "\r\n";
	m_ctrEdtMsg.SetWindowText(m_strEdtMsg);
}

void CVdr_MIDCard_HQ_TestDlg::OnBClear() 
{
	m_strEdtMsg = "";
	m_ctrEdtMsg.SetWindowText(m_strEdtMsg);
}


