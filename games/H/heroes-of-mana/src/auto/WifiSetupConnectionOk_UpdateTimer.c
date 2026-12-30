/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_GetKind();                          /* extern */
M2C_UNK WifiSetupApp_GetScreenArgs(M2C_UNK, s32 *);        /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
extern u8 data_ov123_020e46ac;
extern M2C_UNK WifiSetupScreens_StartQuit;
extern M2C_UNK WifiSetupConnectionOk_FadeOut;

void WifiSetupConnectionOk_UpdateTimer(void) {
    s32 sp0;
    s32 temp_r0;

    data_ov123_020e46ac += 1;
    if ((u32) data_ov123_020e46ac < 0xB4U) {
        return;
    }
    WifiSetupApp_GetScreenArgs(0, &sp0);
    temp_r0 = WifiSetupApp_GetKind();
    if ((temp_r0 != 0) && (temp_r0 == 1) && (sp0 != 0)) {
        WifiSetupApp_SetStateFunc(&WifiSetupScreens_StartQuit);
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionOk_FadeOut);
}
