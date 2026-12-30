/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupMessage_Hide();                      /* extern */
M2C_UNK WifiSetupCursor_Hide();                      /* extern */
M2C_UNK WifiSetupApp_SetTransition(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK DWCi_ARClRelease(s32);                   /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
M2C_UNK DWCi_GXlInvisible(M2C_UNK, M2C_UNK);      /* extern */
extern u8 data_ov123_020e4600;
extern s32 data_ov123_020e4604;
extern M2C_UNK WifiSetupOptions_Init;
extern M2C_UNK WifiSetupConnectionList_Init;

void WifiSetupTopMenu_End(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    WifiSetupCursor_Hide();
    WifiSetupMessage_Hide();
    DWCi_ARClRelease(data_ov123_020e4604);
    DWCi_GXlInvisible(1, 1);
    DWCi_GXlInvisible(0, 0x14);
    switch (data_ov123_020e4600) {                  /* irregular */
        case 0:
            WifiSetupApp_SetTransition(1, 0);
            WifiSetupApp_SetStateFunc(&WifiSetupConnectionList_Init);
            return;
        case 1:
            WifiSetupApp_SetTransition(0, 0);
            WifiSetupApp_SetStateFunc(&WifiSetupOptions_Init);
            return;
    }
}
