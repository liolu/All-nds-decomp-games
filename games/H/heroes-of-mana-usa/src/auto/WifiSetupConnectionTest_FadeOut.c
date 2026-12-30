/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_Start(s32, s32, s32, s32);
extern s32 WifiSetupConnectionTest_WaitFadeOut;

void WifiSetupConnectionTest_FadeOut(void) {
    WifiSetupFade_Start(3, 0, 0x15, 8);
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionTest_WaitFadeOut);
}
