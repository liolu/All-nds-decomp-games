/* compiler: 1.2/sp3 */
#include "m2c.h"

s8 WifiSetupMessage_Show(s32, s32, s32);
s32 WifiSetup_PrintMessage(s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupTransferFailed_LoadGraphics();
extern s8 sTransferFailedMessage;
extern s32 WifiSetupTransferFailed_FadeIn;

void WifiSetupTransferFailed_Init(void) {
    WifiSetupTransferFailed_LoadGraphics();
    WifiSetup_PrintMessage(0x20);
    sTransferFailedMessage = WifiSetupMessage_Show(0x3C, -1, 0);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferFailed_FadeIn);
}
