/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupMessage_Hide();
s32 WifiSetup_LoadGraphics(s32 *, s32 *);
s32 WifiSetupApp_GetScreenArgs(s32 *, s32);
s32 WifiSetupApp_SetScreenArgs(s32, s32);
s32 WifiSetupApp_SetTransition(s32, s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 DWCi_FNTlDeleteBgLcd(s32);
s32 DWCi_GXlInvisible(s32, s32);
s32 DWCi_HEAPlFree_(void **);
s32 DWCi_OBJlDelete(s32);
extern s32 GX_LoadOBJPltt;
extern M2C_UNK data_ov123_020ddee4;
extern void *sAddressEntry;
extern s32 WifiSetupSettings_Init;

void WifiSetupAddressEntry_Exit(void) {
    s32 count;

    WifiSetupMessage_Hide();
    DWCi_OBJlDelete(M2C_FIELD(sAddressEntry, s32 *, 4));
    DWCi_FNTlDeleteBgLcd(0);
    WifiSetup_LoadGraphics(&data_ov123_020ddee4, &GX_LoadOBJPltt);
    DWCi_GXlInvisible(1, 1);
    DWCi_GXlInvisible(0, 0x15);
    WifiSetupApp_GetScreenArgs(&count, 0);
    if (count >= 3) {
        count += 1;
    }
    WifiSetupApp_SetTransition(2, 1);
    WifiSetupApp_SetScreenArgs(0, count + 3);
    WifiSetupApp_SetStateFunc(&WifiSetupSettings_Init);
    DWCi_HEAPlFree_(&sAddressEntry);
}
