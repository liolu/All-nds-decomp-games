#include "m2c.h"
#include "ov122_state.h"

s32 MIi_CpuClear16(s32, s32, s32);
s32 G2S_GetBG0ScrPtr();
s32 G2S_GetBG1ScrPtr();
s32 Wifi_LookupRangeValue(s32);
s32 Wifi_RunMessageBox(s32, s32);
extern WifiWork sWifiWork;

void Wifi_ShowErrorMessage(s32 errorCode2, s32 boxType) {
    MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
    MIi_CpuClear16(0, G2S_GetBG1ScrPtr(), 0x800);
    sWifiWork.errorCode = errorCode2;
    if (boxType == 1) {
        sWifiWork.messageBoxType = 3;
        sWifiWork.mode           = 0x12;
    } else {
        sWifiWork.messageBoxType = 2;
        sWifiWork.mode           = Wifi_LookupRangeValue(errorCode2);
    }
    Wifi_RunMessageBox(errorCode2, boxType);
}
