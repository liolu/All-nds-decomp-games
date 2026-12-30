#include "m2c.h"

M2C_UNK TP_WaitBusy(M2C_UNK);                       /* extern */
M2C_UNK OS_Terminate();                            /* extern */
s32 TP_GetUserInfo(M2C_UNK *);                       /* extern */
M2C_UNK TP_SetCalibrateParam(M2C_UNK *);                   /* extern */
M2C_UNK TP_RequestAutoSamplingStartAsync(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 TP_CheckBusy(M2C_UNK);                         /* extern */
s32 WifiSetupHeap_Alloc(M2C_UNK, M2C_UNK);          /* extern */
M2C_UNK DWCi_IPTlUpdate();                      /* extern */
extern s32 data_ov123_020dfbf4;

void DWCi_IPTlInit(void) {
    u8 sp0[12];

    data_ov123_020dfbf4 = WifiSetupHeap_Alloc(0x3A, 4);
    if (TP_GetUserInfo(sp0) == 0) {
        OS_Terminate();
    }
    TP_SetCalibrateParam(sp0);
    TP_RequestAutoSamplingStartAsync(0, 4, data_ov123_020dfbf4, 5);
    TP_WaitBusy(2);
    if (TP_CheckBusy(2) != 0) {
        OS_Terminate();
    }
    DWCi_IPTlUpdate();
}
