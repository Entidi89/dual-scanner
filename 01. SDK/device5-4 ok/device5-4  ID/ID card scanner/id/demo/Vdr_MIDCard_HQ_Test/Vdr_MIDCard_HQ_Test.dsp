# Microsoft Developer Studio Project File - Name="Vdr_MIDCard_HQ_Test" - Package Owner=<4>
# Microsoft Developer Studio Generated Build File, Format Version 6.00
# ** DO NOT EDIT **

# TARGTYPE "Win32 (x86) Application" 0x0101

CFG=Vdr_MIDCard_HQ_Test - Win32 Debug
!MESSAGE This is not a valid makefile. To build this project using NMAKE,
!MESSAGE use the Export Makefile command and run
!MESSAGE 
!MESSAGE NMAKE /f "Vdr_MIDCard_HQ_Test.mak".
!MESSAGE 
!MESSAGE You can specify a configuration when running NMAKE
!MESSAGE by defining the macro CFG on the command line. For example:
!MESSAGE 
!MESSAGE NMAKE /f "Vdr_MIDCard_HQ_Test.mak" CFG="Vdr_MIDCard_HQ_Test - Win32 Debug"
!MESSAGE 
!MESSAGE Possible choices for configuration are:
!MESSAGE 
!MESSAGE "Vdr_MIDCard_HQ_Test - Win32 Release" (based on "Win32 (x86) Application")
!MESSAGE "Vdr_MIDCard_HQ_Test - Win32 Debug" (based on "Win32 (x86) Application")
!MESSAGE 

# Begin Project
# PROP AllowPerConfigDependencies 0
# PROP Scc_ProjName ""
# PROP Scc_LocalPath ""
CPP=cl.exe
MTL=midl.exe
RSC=rc.exe

!IF  "$(CFG)" == "Vdr_MIDCard_HQ_Test - Win32 Release"

# PROP BASE Use_MFC 6
# PROP BASE Use_Debug_Libraries 0
# PROP BASE Output_Dir "Release"
# PROP BASE Intermediate_Dir "Release"
# PROP BASE Target_Dir ""
# PROP Use_MFC 5
# PROP Use_Debug_Libraries 0
# PROP Output_Dir "Release"
# PROP Intermediate_Dir "Release"
# PROP Ignore_Export_Lib 0
# PROP Target_Dir ""
# ADD BASE CPP /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D "_AFXDLL" /Yu"stdafx.h" /FD /c
# ADD CPP /nologo /MT /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D "_MBCS" /Yu"stdafx.h" /FD /c
# ADD BASE MTL /nologo /D "NDEBUG" /mktyplib203 /win32
# ADD MTL /nologo /D "NDEBUG" /mktyplib203 /win32
# ADD BASE RSC /l 0x804 /d "NDEBUG" /d "_AFXDLL"
# ADD RSC /l 0x804 /d "NDEBUG"
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
LINK32=link.exe
# ADD BASE LINK32 /nologo /subsystem:windows /machine:I386
# ADD LINK32 /nologo /subsystem:windows /machine:I386 /out:"../Output/Vdr_MIDCard_HQ_Test.exe"

!ELSEIF  "$(CFG)" == "Vdr_MIDCard_HQ_Test - Win32 Debug"

# PROP BASE Use_MFC 6
# PROP BASE Use_Debug_Libraries 1
# PROP BASE Output_Dir "Debug"
# PROP BASE Intermediate_Dir "Debug"
# PROP BASE Target_Dir ""
# PROP Use_MFC 5
# PROP Use_Debug_Libraries 1
# PROP Output_Dir "Debug"
# PROP Intermediate_Dir "Debug"
# PROP Ignore_Export_Lib 0
# PROP Target_Dir ""
# ADD BASE CPP /nologo /MDd /W3 /Gm /GX /ZI /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_AFXDLL" /Yu"stdafx.h" /FD /GZ /c
# ADD CPP /nologo /MTd /W3 /Gm /GX /ZI /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_MBCS" /FR /Yu"stdafx.h" /FD /GZ /c
# ADD BASE MTL /nologo /D "_DEBUG" /mktyplib203 /win32
# ADD MTL /nologo /D "_DEBUG" /mktyplib203 /win32
# ADD BASE RSC /l 0x804 /d "_DEBUG" /d "_AFXDLL"
# ADD RSC /l 0x804 /d "_DEBUG"
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
LINK32=link.exe
# ADD BASE LINK32 /nologo /subsystem:windows /debug /machine:I386 /pdbtype:sept
# ADD LINK32 /nologo /subsystem:windows /debug /machine:I386 /out:"../Output/Vdr_MIDCard_HQ_Test.exe" /pdbtype:sept

!ENDIF 

# Begin Target

# Name "Vdr_MIDCard_HQ_Test - Win32 Release"
# Name "Vdr_MIDCard_HQ_Test - Win32 Debug"
# Begin Group "Source Files"

# PROP Default_Filter "cpp;c;cxx;rc;def;r;odl;idl;hpj;bat"
# Begin Source File

SOURCE=.\StdAfx.cpp
# ADD CPP /Yc"stdafx.h"
# End Source File
# Begin Source File

SOURCE=.\Vdr_MIDCard_HQ_Test.cpp
# End Source File
# Begin Source File

SOURCE=.\Vdr_MIDCard_HQ_Test.rc
# End Source File
# Begin Source File

SOURCE=.\Vdr_MIDCard_HQ_TestDlg.cpp
# End Source File
# End Group
# Begin Group "Header Files"

# PROP Default_Filter "h;hpp;hxx;hm;inl"
# Begin Source File

SOURCE=.\Resource.h
# End Source File
# Begin Source File

SOURCE=.\StdAfx.h
# End Source File
# Begin Source File

SOURCE=.\Vdr_MIDCard_HQ_Test.h
# End Source File
# Begin Source File

SOURCE=.\Vdr_MIDCard_HQ_TestDlg.h
# End Source File
# End Group
# Begin Group "Resource Files"

# PROP Default_Filter "ico;cur;bmp;dlg;rc2;rct;bin;rgs;gif;jpg;jpeg;jpe"
# Begin Source File

SOURCE=.\res\Vdr_MIDCard_HQ_Test.ico
# End Source File
# Begin Source File

SOURCE=.\res\Vdr_MIDCard_HQ_Test.rc2
# End Source File
# End Group
# Begin Group "CxImage"

# PROP Default_Filter ""
# Begin Source File

SOURCE=.\CXImage\stdint.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\xfile.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\ximabmp.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\ximacfg.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\ximadef.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\ximage.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\ximagif.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\ximaico.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\ximaiter.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\ximajas.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\ximajbg.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\ximajpg.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\ximamng.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\ximapcx.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\ximapng.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\ximapsd.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\ximaraw.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\ximaska.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\ximatga.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\ximath.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\ximatif.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\ximawbmp.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\ximawmf.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\xiofile.h
# End Source File
# Begin Source File

SOURCE=.\CXImage\xmemfile.h
# End Source File
# End Group
# Begin Source File

SOURCE=.\ReadMe.txt
# End Source File
# End Target
# End Project
