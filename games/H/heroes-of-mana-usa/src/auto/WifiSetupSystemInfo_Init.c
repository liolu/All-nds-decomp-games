/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupMessage_Show(s32, s32, s32);
s32 WifiSetupBackground_LoadHeader(s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupSystemInfo_DrawInfo();
s32 WifiSetupSystemInfo_LoadGraphics();
extern s32 WifiSetupSystemInfo_FadeIn;

void WifiSetupSystemInfo_Init(void) {
    WifiSetupSystemInfo_LoadGraphics();
    WifiSetupBackground_LoadHeader(0x11);
    WifiSetupMessage_Show(0x3A, -1, 0);
    WifiSetupSystemInfo_DrawInfo();
    WifiSetupApp_SetStateFunc(&WifiSetupSystemInfo_FadeIn);
}
