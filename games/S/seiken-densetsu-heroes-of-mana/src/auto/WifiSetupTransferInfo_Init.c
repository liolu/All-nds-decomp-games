/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetup_PrintMessage(s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupTransferInfo_LoadGraphics();
extern s32 WifiSetupTransferInfo_FadeIn;

void WifiSetupTransferInfo_Init(void) {
    WifiSetupTransferInfo_LoadGraphics();
    WifiSetup_PrintMessage(0x1A);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferInfo_FadeIn);
}
