/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_GetKind();
s32 WifiSetupApp_GetScreenArgs(s32, s32 *);
s32 WifiSetupApp_SetStateFunc(s32 *);
extern u8 sConnectionOkTimer;
extern s32 WifiSetupScreens_StartQuit;
extern s32 WifiSetupConnectionOk_FadeOut;

void WifiSetupConnectionOk_UpdateTimer(void) {
    s32 screenArg;
    s32 kind;

    sConnectionOkTimer += 1;
    if ((u32) sConnectionOkTimer < 0xB4U) {
        return;
    }
    WifiSetupApp_GetScreenArgs(0, &screenArg);
    kind = WifiSetupApp_GetKind();
    if ((kind != 0) && (kind == 1) && (screenArg != 0)) {
        WifiSetupApp_SetStateFunc(&WifiSetupScreens_StartQuit);
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionOk_FadeOut);
}
