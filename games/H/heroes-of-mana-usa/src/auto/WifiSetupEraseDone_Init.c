/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetup_PrintMessage(s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupEraseDone_LoadGraphics();
s32 WifiSetupNet_EraseAll();
extern s32 WifiSetupEraseDone_FadeIn;

void WifiSetupEraseDone_Init(void) {
    WifiSetupEraseDone_LoadGraphics();
    WifiSetup_PrintMessage(0x19);
    WifiSetupNet_EraseAll();
    WifiSetupApp_SetStateFunc(&WifiSetupEraseDone_FadeIn);
}
