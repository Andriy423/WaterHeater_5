SHELL := cmd.exe
CYGWIN=nontsec
export PATH := C:\Windows\system32;C:\Windows;C:\Windows\System32\Wbem;C:\Windows\System32\WindowsPowerShell\v1.0\;C:\Program Files\Git\cmd;C:\Program Files\GitExtensions\;C:\Program Files\dotnet\;C:\Users\Anrdriy\AppData\Local\Microsoft\WindowsApps;C:\Program Files (x86)\Common Files\Hilscher GmbH\TLRDecode;C:\Users\Anrdriy\AppData\Local\Microsoft\WindowsApps;C:\Program Files (x86)\Common Files\Hilscher GmbH\TLRDecode;C:\BrAutomation\AS411\bin-en\4.11;C:\BrAutomation\AS411\bin-en\4.10;C:\BrAutomation\AS411\bin-en\4.9;C:\BrAutomation\AS411\bin-en\4.8;C:\BrAutomation\AS411\bin-en\4.7;C:\BrAutomation\AS411\bin-en\4.6;C:\BrAutomation\AS411\bin-en\4.5;C:\BrAutomation\AS411\bin-en\4.4;C:\BrAutomation\AS411\bin-en\4.3;C:\BrAutomation\AS411\bin-en\4.2;C:\BrAutomation\AS411\bin-en\4.1;C:\BrAutomation\AS411\bin-en\4.0;C:\BrAutomation\AS411\bin-en
export AS_BUILD_MODE := BuildAndTransfer
export AS_VERSION := 4.11.6.26 SP
export AS_WORKINGVERSION := 4.11
export AS_COMPANY_NAME :=  
export AS_USER_NAME := Anrdriy
export AS_PATH := C:/BrAutomation/AS411
export AS_BIN_PATH := C:/BrAutomation/AS411/bin-en
export AS_PROJECT_PATH := C:/projects/WaterHeater_3-main
export AS_PROJECT_NAME := WaterHeater
export AS_SYSTEM_PATH := C:/BrAutomation/AS/System
export AS_VC_PATH := C:/BrAutomation/AS411/AS/VC
export AS_TEMP_PATH := C:/projects/WaterHeater_3-main/Temp
export AS_CONFIGURATION := Config1
export AS_BINARIES_PATH := C:/projects/WaterHeater_3-main/Binaries
export AS_GNU_INST_PATH := C:/BrAutomation/AS411/AS/GnuInst/V4.1.2
export AS_GNU_BIN_PATH := C:/BrAutomation/AS411/AS/GnuInst/V4.1.2/4.9/bin
export AS_GNU_INST_PATH_SUB_MAKE := C:/BrAutomation/AS411/AS/GnuInst/V4.1.2
export AS_GNU_BIN_PATH_SUB_MAKE := C:/BrAutomation/AS411/AS/GnuInst/V4.1.2/4.9/bin
export AS_INSTALL_PATH := C:/BrAutomation/AS411
export WIN32_AS_PATH := "C:\BrAutomation\AS411"
export WIN32_AS_BIN_PATH := "C:\BrAutomation\AS411\bin-en"
export WIN32_AS_PROJECT_PATH := "C:\projects\WaterHeater_3-main"
export WIN32_AS_SYSTEM_PATH := "C:\BrAutomation\AS\System"
export WIN32_AS_VC_PATH := "C:\BrAutomation\AS411\AS\VC"
export WIN32_AS_TEMP_PATH := "C:\projects\WaterHeater_3-main\Temp"
export WIN32_AS_BINARIES_PATH := "C:\projects\WaterHeater_3-main\Binaries"
export WIN32_AS_GNU_INST_PATH := "C:\BrAutomation\AS411\AS\GnuInst\V4.1.2"
export WIN32_AS_GNU_BIN_PATH := "C:\BrAutomation\AS411\AS\GnuInst\V4.1.2\bin"
export WIN32_AS_INSTALL_PATH := "C:\BrAutomation\AS411"

.suffixes:

ProjectMakeFile:

	@'$(AS_BIN_PATH)/4.9/BR.AS.AnalyseProject.exe' '$(AS_PROJECT_PATH)/WaterHeater.apj' -t '$(AS_TEMP_PATH)' -c '$(AS_CONFIGURATION)' -o '$(AS_BINARIES_PATH)'   -sfas -buildMode 'BuildAndTransfer'   

