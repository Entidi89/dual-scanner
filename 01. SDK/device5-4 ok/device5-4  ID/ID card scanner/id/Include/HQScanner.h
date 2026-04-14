#ifndef __ZQSCANNER_H__
#define __ZQSCANNER_H__


#define USE_STDCALL 1 //1?VB,0?VC

#if USE_STDCALL
#define CALL_TYPE __stdcall
#else
#define CALL_TYPE __cdecl
#endif

#define DLLAPI __declspec(dllexport)


// 错误码定义
#define DEV_SUCCESS                             (0)   //成功 
#define DEV_ERR_HARDWARE_ERROR                  (-14)  //硬件错误 
#define DEV_ERR_TIMEOUT                         (-48)  //超时错误
#define DEV_ERR_SOFTWARE_ERROR                  (-53)  //软件错误
#define DEV_ERR_IDCARD_MEDIAJAM					(-200)  //塞证错误
#define DEV_ERR_IDCARD_NOMEDIA                  (-201)  //无介质 
#define DEV_ERR_IDCARD_INVALIDMEDIA             (-205)  //无效介质

// 设备状态定义
#define DEV_IDCARD_DEVONLINE                      (0)  //设备在线
#define DEV_IDCARD_DEVOFFLINE                     (1)  //设备离线
#define DEV_IDCARD_DEVHWERROR                     (4)  //设备故障
#define DEV_IDCARD_DEVBUSY                        (6)  //设备忙

// 介质状态定义
#define DEV_IDCARD_MEDIAPRESENT           (1)  //有介质
#define DEV_IDCARD_MEDIANOTPRESENT        (2)  //无介质
#define DEV_IDCARD_MEDIAJAMMED            (3)  //塞证
#define DEV_IDCARD_MEDIAUNKNOWN           (5)  //未知
#define DEV_IDCARD_MEDIAENTERING          (6)  //介质在入口 

// 证件动作定义
#define DEV_IDCARD_EJECT				  (0)  //证件直接退出
#define DEV_IDCARD_RETAIN                 (1)  //证件吞入
#define DEV_IDCARD_EJECTHOLD              (2)  //证件退到进证口并夹证 
#define DEV_IDCARD_NOACTION               (3)  //无动作

enum MACHINE_TYPE
{
	TYPE_680S		= 10,
	TYPE_686S		= 20,
	TYPE_686S_2		= 21,
	TYPE_688S		= 30,
	TYPE_689S		= 40,
	TYPE_A6			= 50,
	TYPE_A6Scanner	= 50,
	TYPE_A6ScannerRGB = 51,
	TYPE_A6Reader	= 60,
	TYPE_A4Reader	= 70,
	TYPE_A4Scanner	= 80,
	TYPE_YJKScanner = 90
};

//厂家定义错误代码
#define HQ_ERROR_SUCCESS				0
#define HQ_ERROR_PARAMTER				(-500)		//传入参数错误
#define HQ_ERROR_NOUSB					(-501)		//USB设备不存在
#define HQ_ERROR_USB_OPEN				(-502)		//打开USB失败
#define HQ_ERROR_USB_CONFIG				(-503)		//设置USB失败
#define HQ_ERROR_USB_CLAIM				(-504)		//Claim设备失败
#define HQ_ERROR_DEVICE_CLOSE			(-505)		//设备未打开
#define HQ_ERROR_DEVICE_WRITE			(-506)		//写错误
#define HQ_ERROR_DEVICE_READ			(-507)		//读错误
#define HQ_ERROR_CARD_INVALID			(-508)		//无效卡
#define HQ_ERROR_CARD_FINDFAIL			(-509)		//找卡失败,可能之前读过的卡未退出
#define HQ_ERROR_TIMEOUT				(-510)		//超时
#define HQ_ERROR_JAMMED					(-511)		//塞卡
#define HQ_ERROR_COVEROPEN				(-512)		//上盖被打开
#define HQ_ERROR_UPGRADEMODE			(-513)		//当前为升级模式，无法执行正常模式指令
#define HQ_ERROR_NOMEDIA				(-514)		//无卡
#define HQ_ERROR_NOTUPGRADEMODE			(-515)		//当前非升级模式，无法升级
#define HQ_ERROR_VIRTUALALLOCFAIL		(-516)		//分配内存失败
#define HQ_ERROR_SCANERROR				(-517)		//误触发或者进纸后马上将纸拉出来
#define HQ_ERROR_NOTSUPPORT				(-518)		//当前接口不支持
#define HQ_ERROR_UK						(-599)		//出现未知错误


//身份证信息
typedef struct dev_id_info {
	char pcName[64];				//中文名
	char pcSex[8];				  //性别，汉字表示
	char pcNation[24];			//民族，汉字表示
	char pcBirthday[16];		//出生日期，YYYYMMDD
	char pcAddress[144];			//地址，汉字和数字
	char pcIDNum[40];				//身份证号，数字和字母
	char pcDept[64];				//签发机关，汉字
	char pcBegin[16];				//有效期起始日期，YYYYMMDD
	char pcEnd[16];				  //有效期终止日期，YYYYMMDD，为长期时用“长期”
	char pcNewAddr[144];     //最近住址信息
	char pcFinger[1024];    //指纹数据
	int nFingerLen;         //指纹数据长度
}DEVIDINFO;

//外国人永久居留证信息
typedef struct dev_id_info_foreign {
	char pcEnName[120];			//英文姓名
	char pcSex[8];				  //性别，符合GB/T2261.1 的规定
	char pcIDNum[30];				//永久居留证号码
	char pcNation[6];				//国籍或所在地区代码，符合GB/T2659-2000 的规定
	char pcChName[144];			//中文姓名
	char pcBegin[16];				//证件签发日期，YYYYMMDD
	char pcEnd[16];				  //证件终止日期，YYYYMMDD
	char pcBirthday[16];		//出生日期，YYYYMMDD
	char pcIDVer[4];				//证件版本号
	char pcDept[8];				  //当次申请受理机关代码
	char pcIDType[2];				//证件类型标识，大写字母I
	char pcReserved[6];			//保留信息
}DEVIDINFOFOREIGN;

//新版外国人永久居留证信息
typedef struct dev_id_info_foreign_new {
	char pcChName[144];			//中文姓名
	char pcSex[3];				  //性别，符合GB/T2261.1 的规定
	char pcRenew[5];			//换证次数
	char pcBirthday[16];		//出生日期，YYYYMMDD
	char pcEnName[121];			//英文姓名
	char pcIDNum[37];				//永久居留证号码
	char pcReserved[31];			//保留信息
	char pcBegin[16];				//证件签发日期，YYYYMMDD
	char pcEnd[16];				  //证件终止日期，YYYYMMDD
	char pcNation[7];				//国籍或所在地区代码，符合GB/T2659-2000 的规定
	char pcIDType[3];				//证件类型标识，大写字母Y
	char pcRelated[7];				//既往版本证件号码关联项
	char pcOldIDNum[36];		//旧版证件号码
}DEVIDINFOFOREIGNNEW;

//港澳台证件信息
typedef struct dev_id_info_gat {
	char pcName[64];				//姓名
	char pcSex[8];					//性别
	char pcNation[24];			//民族
	char pcBirthday[16];		//出生日期
	char pcAddress[144];			//住址信息
	char pcIDNum[40];				//身份证号码
	char pcDept[64];				//签发机关
	char pcBegin[16];				//有效期起始日期
	char pcEnd[16];				  //有效期终止日期
	char pcPassport[20];		//通行证号码
	char pcIssue[6];				//签发次数
	char pcFinger[1024];		//指纹信息数据
	int  nFingerLen;				//指纹数据长度
}DEVIDINFOGAT;

//往来港澳通行证
typedef struct dev_id_info_cnsc {
	char documentCode[3];		//证件类型
    char documentNumber[10];	//证件号码
    char dateOfBirth[7];		//生日
    char gender;		//性别
    char dateOfExpiry[7];//有效期
	char chineseName[10];//姓名
	char primaryIdentifier[19]; //英文姓
	char secondaryIdentifiers[19];//英文名
	char birthPlace[4]; //出生地代码
	char centry;			//出生日期世纪位，A 代表19世纪，B代表20世纪，C代表21世纪
	char optionalData2[20]; //保留信息
	char Mrz1[31];
	char Mrz2[31];
	char Mrz3[31];
	int  nFingerLen;			//指纹数据长度
	char pcFinger[1024];		//指纹信息数据
}DEVIDINFOCNSC;

//台湾居民往来大陆通行证
typedef struct dev_id_info_cntb {
	char documentCode[3];		//证件类型
    char documentNumber[10];	//证件号码
    char dateOfBirth[7];		//生日
    char gender;		//性别
    char dateOfExpiry[7];//有效期
	char chineseName[10];//姓名
	char primaryIdentifier[27]; //英文姓
	char secondaryIdentifiers[27];//英文名
	char renewTimes[3];		//换证次数
	char centry;			//出生日期世纪位，A 代表19世纪，B代表20世纪，C代表21世纪
	char twIdentifyNumber[11];	//证件id
	char Mrz1[31];
	char Mrz2[31];
	char Mrz3[31];
	int  nFingerLen;			//指纹数据长度
	char pcFinger[1024];		//指纹信息数据
}DEVIDINFOCNTB;

//港澳居民往来内地通行证
typedef struct dev_id_info_cnhx {
	char documentCode[3];		//证件类型
    char documentNumber[10];	//证件号码
    char dateOfBirth[7];		//生日
    char gender;		//性别
    char dateOfExpiry[7];//有效期
	char chineseName[10];//姓名
	char primaryIdentifier[31]; //英文姓
	char secondaryIdentifiers[31];//英文名
	char renewTimes[3];		//换证次数
	char centry;			//出生日期世纪位，A 代表19世纪，B代表20世纪，C代表21世纪
	char gaIdentifyNumber[11];	//证件id
	char Mrz1[31];
	char Mrz2[31];
	char Mrz3[31];
	int  nFingerLen;			//指纹数据长度
	char pcFinger[1024];		//指纹信息数据
}DEVIDINFOCNHX;

//往来台湾通行证
typedef struct dev_id_info_cndl {
	char documentCode[3];		//证件类型
    char documentNumber[10];	//证件号码
    char dateOfBirth[7];		//生日
    char gender;		//性别
    char dateOfExpiry[7];//有效期
	char chineseName[10];//姓名
	char primaryIdentifier[19]; //英文姓
	char secondaryIdentifiers[19];//英文名
	char birthPlace[4]; //出生地代码
	char centry;			//出生日期世纪位，A 代表19世纪，B代表20世纪，C代表21世纪
	char optionalData2[20]; //保留信息
	char Mrz1[31];
	char Mrz2[31];
	char Mrz3[31];
	int  nFingerLen;			//指纹数据长度
	char pcFinger[1024];		//指纹信息数据
}DEVIDINFOCNDL;

//读取证件信息结构体定义 
typedef struct dev_id_read { 
	int nType;//证件类型，0-身份证， 1-外国人永久居留证，2-港澳台, 3-新版外国人居留证, 33或162-往来港澳通行证，22或164-台湾居民往来大陆通行证，36-港澳居民往来内地通行证，37或165-往来台湾通行证
	union { 
		DEVIDINFO stInfo;         //身份证信息 
		DEVIDINFOFOREIGN stInfoF;   //外国人永久居留证信息 
		DEVIDINFOFOREIGNNEW stInfoFN;   //新版外国人永久居留证信息
		DEVIDINFOGAT stInfoGAT;   //港澳台证件信息 
		DEVIDINFOCNSC stInfoCNSC;	//往来港澳通行证
		DEVIDINFOCNTB stInfoCNTB;	//台湾居民往来大陆通行证
		DEVIDINFOCNHX stInfoCNHX;	//港澳居民往来内地通行证
		DEVIDINFOCNDL stInfoCNDL;	//往来台湾通行证
	}u; 
}DEVIDCARDREAD; 


extern "C"{
	DLLAPI int CALL_TYPE IDCardSetLog(bool bEnable, char *pcLogFolder);
	DLLAPI int CALL_TYPE IDCardGetDetailError(int &nCode, char *pcDesp);
	DLLAPI int CALL_TYPE IDCardOpen(int nPort, unsigned int unBaud);
	DLLAPI int CALL_TYPE IDCardClose();
	DLLAPI int CALL_TYPE IDCardReset(int nPara);
	DLLAPI int CALL_TYPE IDCardGetFwVersion(char *pcFwVersion);
	DLLAPI int CALL_TYPE IDCardGetStatus(int &nMedia);
	DLLAPI int CALL_TYPE IDCardRetractCard (int nTimeout);
	DLLAPI int CALL_TYPE IDCardReadInfo(DEVIDCARDREAD *pstRead, char * pcHeadPath);
	DLLAPI int CALL_TYPE IDCardReadModeNumber(char *pcNumber);
	DLLAPI int CALL_TYPE IDCardScanPic(char *pcFrontPath, char *pcBackPath);
	DLLAPI int CALL_TYPE IDCardMoveCard (int nMode);
	DLLAPI int CALL_TYPE IDCardPower (bool bOn);
	DLLAPI int CALL_TYPE IDCardSetConfig(char *pcNode, char *pcKey, char *pcValue);
	DLLAPI int CALL_TYPE IDCardGetConfigInt(char *pcNode, char *pcKey, int nDefaultValue);
	DLLAPI int CALL_TYPE IDCardGetConfigString(char *pcNode, char *pcKey, char *pcValue);
	DLLAPI int CALL_TYPE IDCardUpdateFirmware(char *filename);
	DLLAPI int CALL_TYPE SC_Cali(BOOL bWhite);
	DLLAPI int CALL_TYPE SC_SendData(char *psz, int nLen);
	DLLAPI int CALL_TYPE SC_ReadData(char *psz, int nLen, int nTimeout);
	DLLAPI int CALL_TYPE IDCardSetPrint(char *pcImgPath, int nFeedDot, int nHot);
	DLLAPI int CALL_TYPE IDCardSetPrintParam(int nDownDelay, int nUpDelay);
	DLLAPI int CALL_TYPE IDCardRestart();
	DLLAPI int CALL_TYPE IDCardPrintImage(char *pcSrc, int nFeedDot, int nHot);
}


#endif      //  __HQSCANNER_H__