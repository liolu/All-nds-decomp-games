/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupMessage_Hide();                      /* extern */
M2C_UNK WifiSetup_LoadGraphics(M2C_UNK *, M2C_UNK *);  /* extern */
M2C_UNK WifiSetupApp_GetScreenArgs(s32 *, s32 *);          /* extern */
M2C_UNK WifiSetupApp_SetScreenArgs(M2C_UNK, s32);          /* extern */
M2C_UNK WifiSetupApp_SetTransition(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK DWCi_FNTlDeleteBgLcd(M2C_UNK);               /* extern */
M2C_UNK DWCi_GXlInvisible(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK DWCi_HEAPlFree_(void **);               /* extern */
M2C_UNK DWCi_OBJlDelete(s32);                   /* extern */
extern M2C_UNK GX_LoadOBJPltt;
extern M2C_UNK data_ov123_020dde74;
extern void *data_ov123_020e4638;
extern M2C_UNK WifiSetupListScreen_Init;
extern M2C_UNK WifiSetupSettings_Init;
extern M2C_UNK WifiSetupTestPrompt_Init;

void WifiSetupTextEntry_End(void) {
    s32 sp0;
    s32 sp4;

    WifiSetupMessage_Hide();
    DWCi_OBJlDelete(M2C_FIELD(data_ov123_020e4638, s32 *, 4));
    DWCi_FNTlDeleteBgLcd(0);
    WifiSetup_LoadGraphics(&data_ov123_020dde74, &GX_LoadOBJPltt);
    DWCi_GXlInvisible(1, 1);
    DWCi_GXlInvisible(0, 0x15);
    WifiSetupApp_GetScreenArgs(&sp0, &sp4);
    if (sp4 == 0) {
        WifiSetupApp_SetTransition(2, 1);
        WifiSetupApp_SetScreenArgs(0, sp0);
        WifiSetupApp_SetStateFunc(&WifiSetupSettings_Init);
    } else if (M2C_FIELD(data_ov123_020e4638, u8 *, 0x2A) == 0) {
        WifiSetupApp_SetTransition(0, 1);
        WifiSetupApp_SetScreenArgs(1, 0);
        WifiSetupApp_SetStateFunc(&WifiSetupListScreen_Init);
    } else {
        WifiSetupApp_SetTransition(0, 0);
        WifiSetupApp_SetScreenArgs(0, 1);
        WifiSetupApp_SetStateFunc(&WifiSetupTestPrompt_Init);
    }
    DWCi_HEAPlFree_(&data_ov123_020e4638);
}
