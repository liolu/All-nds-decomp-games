/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupMessage_Show(s32, s32, s32);
s32 WifiSetup_PrintMessage(s32);
s32 WifiSetupBackground_LoadHeader(s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupTransferIntro_LoadGraphics();
extern s8 sTransferIntroNext;
extern s32 WifiSetupTransferIntro_FadeIn;

void WifiSetupTransferIntro_Init(void) {
    sTransferIntroNext = 0;
    WifiSetupTransferIntro_LoadGraphics();
    WifiSetupBackground_LoadHeader(0x13);
    WifiSetupMessage_Show(0x3C, -1, 0);
    WifiSetup_PrintMessage(0x1B);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferIntro_FadeIn);
}
