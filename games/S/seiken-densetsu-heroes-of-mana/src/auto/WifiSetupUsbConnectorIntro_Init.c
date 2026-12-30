/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupMessage_Show(s32, s32, s32);
s32 WifiSetup_PrintMessage(s32);
s32 WifiSetupBanner_Show(s32);
s32 WifiSetupBackground_LoadHeader(s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupUsbConnectorIntro_LoadGraphics();
extern s8 sUsbIntroNext;
extern s32 WifiSetupUsbConnectorIntro_FadeIn;

void WifiSetupUsbConnectorIntro_Init(void) {
    sUsbIntroNext = 0;
    WifiSetupUsbConnectorIntro_LoadGraphics();
    WifiSetupBackground_LoadHeader(8);
    WifiSetupMessage_Show(0x38, -1, 0);
    WifiSetupBanner_Show(1);
    WifiSetup_PrintMessage(0x27);
    WifiSetupApp_SetStateFunc(&WifiSetupUsbConnectorIntro_FadeIn);
}
