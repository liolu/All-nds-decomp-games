/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_GetScreenArgs(M2C_UNK, s32 *);        /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupStepBanner_StartSlideOut();                      /* extern */
M2C_UNK WifiSetupFade_Start(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK WifiSetupConnectionOk_End;

void WifiSetupConnectionOk_FadeOut(void) {
    s32 sp0;

    WifiSetupApp_GetScreenArgs(0, &sp0);
    if (sp0 != 0) {
        WifiSetupStepBanner_StartSlideOut();
    }
    WifiSetupFade_Start(3, 1, 1, 8);
    WifiSetupFade_Start(3, 0, 0x15, 8);
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionOk_End);
}
