/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetup_PrintMessage(s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupTransferDone_LoadGraphics();
extern s32 WifiSetupTransferDone_FadeIn;

void WifiSetupTransferDone_Init(void) {
    WifiSetupTransferDone_LoadGraphics();
    WifiSetup_PrintMessage(0x1F);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferDone_FadeIn);
}
