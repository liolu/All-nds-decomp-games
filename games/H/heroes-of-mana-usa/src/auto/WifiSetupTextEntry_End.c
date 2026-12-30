/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupMessage_Hide();
s32 WifiSetup_LoadGraphics(s32 *, s32 *);
s32 WifiSetupApp_GetScreenArgs(s32 *, s32 *);
s32 WifiSetupApp_SetScreenArgs(s32, s32);
s32 WifiSetupApp_SetTransition(s32, s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 DWCi_FNTlDeleteBgLcd(s32);
s32 DWCi_GXlInvisible(s32, s32);
s32 DWCi_HEAPlFree_(void **);
s32 DWCi_OBJlDelete(s32);
extern s32 GX_LoadOBJPltt;
extern M2C_UNK data_ov123_020dde74;
extern void *sTextEntry;
extern s32 WifiSetupListScreen_Init;
extern s32 WifiSetupSettings_Init;
extern s32 WifiSetupTestPrompt_Init;

void WifiSetupTextEntry_End(void) {
    s32 result;
    s32 isKey;

    WifiSetupMessage_Hide();
    DWCi_OBJlDelete(M2C_FIELD(sTextEntry, s32 *, 4));
    DWCi_FNTlDeleteBgLcd(0);
    WifiSetup_LoadGraphics(&data_ov123_020dde74, &GX_LoadOBJPltt);
    DWCi_GXlInvisible(1, 1);
    DWCi_GXlInvisible(0, 0x15);
    WifiSetupApp_GetScreenArgs(&result, &isKey);
    if (isKey == 0) {
        WifiSetupApp_SetTransition(2, 1);
        WifiSetupApp_SetScreenArgs(0, result);
        WifiSetupApp_SetStateFunc(&WifiSetupSettings_Init);
    } else if (M2C_FIELD(sTextEntry, u8 *, 0x2A) == 0) {
        WifiSetupApp_SetTransition(0, 1);
        WifiSetupApp_SetScreenArgs(1, 0);
        WifiSetupApp_SetStateFunc(&WifiSetupListScreen_Init);
    } else {
        WifiSetupApp_SetTransition(0, 0);
        WifiSetupApp_SetScreenArgs(0, 1);
        WifiSetupApp_SetStateFunc(&WifiSetupTestPrompt_Init);
    }
    DWCi_HEAPlFree_(&sTextEntry);
}
