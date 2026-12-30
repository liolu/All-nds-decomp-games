#include "m2c.h"

s32 TP_WaitBusy(s32);
s32 OS_Terminate();
s32 TP_GetUserInfo(s32 *);
s32 TP_SetCalibrateParam(s32 *);
s32 TP_RequestAutoSamplingStartAsync(s32, s32, s32, s32);
s32 TP_CheckBusy(s32);
s32 WifiSetupHeap_Alloc(s32, s32);
s32 DWCi_IPTlUpdate();
extern s32 sInput;

void DWCi_IPTlInit(void) {
    u8 calibration[12];

    sInput = WifiSetupHeap_Alloc(0x3A, 4);
    if (TP_GetUserInfo(calibration) == 0) {
        OS_Terminate();
    }
    TP_SetCalibrateParam(calibration);
    TP_RequestAutoSamplingStartAsync(0, 4, sInput, 5);
    TP_WaitBusy(2);
    if (TP_CheckBusy(2) != 0) {
        OS_Terminate();
    }
    DWCi_IPTlUpdate();
}
