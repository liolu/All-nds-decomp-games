/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK MI_CpuCopy8(s32, s32, M2C_UNK);             /* extern */
s32 DWC_AC_Destroy();                          /* extern */
s32 DWCi_BACKUPlGetWifi();                          /* extern */
M2C_UNK WifiSetupBusyIcon_Destroy();                      /* extern */
M2C_UNK WifiSetupApp_SetTransition(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 WifiSetupNet_GetData();                          /* extern */
M2C_UNK DWCi_FNTlDeleteBgLcd(M2C_UNK);               /* extern */
M2C_UNK DWCi_GXlInvisible(M2C_UNK, M2C_UNK);      /* extern */
extern u8 data_ov123_020e4688;
extern M2C_UNK WifiSetupErrorScreen_Init;
extern M2C_UNK WifiSetupConnectionOk_Init;

void WifiSetupConnectionTest_End(void) {
    s32 temp_r4;

    temp_r4 = WifiSetupNet_GetData();
    if (DWC_AC_Destroy() == 0) {
        return;
    }
    MI_CpuCopy8(DWCi_BACKUPlGetWifi(), temp_r4 + 0xF0, 0xE);
    MI_CpuCopy8(DWCi_BACKUPlGetWifi(), temp_r4 + 0x1F0, 0xE);
    WifiSetupBusyIcon_Destroy();
    DWCi_FNTlDeleteBgLcd(0);
    DWCi_GXlInvisible(0, 0x15);
    if (data_ov123_020e4688 == 0) {
        WifiSetupApp_SetTransition(0, 1);
        WifiSetupApp_SetStateFunc(&WifiSetupErrorScreen_Init);
        return;
    }
    WifiSetupApp_SetTransition(0, 1);
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionOk_Init);
}
