/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetup_PrintMessage(s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupTransferCancelled_LoadGraphics();
extern s8 sTransferCancelledTimer;
extern s32 WifiSetupTransferCancelled_FadeIn;

void WifiSetupTransferCancelled_Init(void) {
    sTransferCancelledTimer = 0;
    WifiSetupTransferCancelled_LoadGraphics();
    WifiSetup_PrintMessage(0x21);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferCancelled_FadeIn);
}
