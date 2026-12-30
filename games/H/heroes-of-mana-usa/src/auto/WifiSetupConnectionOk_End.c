/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupMessage_Hide();                      /* extern */
M2C_UNK WifiSetupApp_GetScreenArgs(M2C_UNK, s32 *);        /* extern */
M2C_UNK WifiSetupApp_SetScreenArgs(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WifiSetupApp_SetTransition(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 DWCi_STEPlIsEnd();                          /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
M2C_UNK DWCi_FNTlDeleteBgLcd(M2C_UNK);               /* extern */
M2C_UNK DWCi_GXlInvisible(M2C_UNK, M2C_UNK);      /* extern */
extern M2C_UNK WifiSetupTopMenu_Init;
extern M2C_UNK WifiSetupSettings_Init;

void WifiSetupConnectionOk_End(void) {
    s32 sp0;

    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    if (DWCi_STEPlIsEnd() == 0) {
        return;
    }
    DWCi_FNTlDeleteBgLcd(0);
    WifiSetupMessage_Hide();
    DWCi_GXlInvisible(1, 1);
    DWCi_GXlInvisible(0, 0x15);
    WifiSetupApp_SetTransition(2, 1);
    WifiSetupApp_GetScreenArgs(0, &sp0);
    if (sp0 == 0) {
        WifiSetupApp_SetScreenArgs(0, 0);
        WifiSetupApp_SetStateFunc(&WifiSetupSettings_Init);
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTopMenu_Init);
}
