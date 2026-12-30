/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetup_PrintMessage(s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupConnectionOk_LoadGraphics();
extern s8 sConnectionOkTimer;
extern s32 WifiSetupConnectionOk_FadeIn;

void WifiSetupConnectionOk_Init(void) {
    sConnectionOkTimer = 0;
    WifiSetupConnectionOk_LoadGraphics();
    WifiSetup_PrintMessage(0x2D);
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionOk_FadeIn);
}
