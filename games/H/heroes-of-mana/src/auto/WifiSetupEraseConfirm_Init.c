/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupMessage_Show(s32, s32, s32);
s32 WifiSetup_PrintMessage(s32);
s32 WifiSetupBackground_LoadHeader(s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupEraseConfirm_LoadGraphics();
extern s8 sEraseConfirmed;
extern s32 WifiSetupEraseConfirm_FadeIn;

void WifiSetupEraseConfirm_Init(void) {
    sEraseConfirmed = 0;
    WifiSetupEraseConfirm_LoadGraphics();
    WifiSetupBackground_LoadHeader(0x12);
    WifiSetupMessage_Show(0x3B, -1, 0);
    WifiSetup_PrintMessage(0x17);
    WifiSetupApp_SetStateFunc(&WifiSetupEraseConfirm_FadeIn);
}
