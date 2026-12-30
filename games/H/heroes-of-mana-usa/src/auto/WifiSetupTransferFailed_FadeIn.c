/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_Start(s32, s32, s32, s32);
s32 DWCi_GXlVisible(s32, s32);
extern u8 sTransferFailedMessage;
extern s32 WifiSetupTransferFailed_WaitFadeIn;

void WifiSetupTransferFailed_FadeIn(void) {
    WifiSetupFade_Start(2, 0, 0x15, 8);
    DWCi_GXlVisible(0, 0x15);
    if (sTransferFailedMessage != 0) {
        WifiSetupFade_Start(2, 1, 1, 8);
        DWCi_GXlVisible(1, 1);
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTransferFailed_WaitFadeIn);
}
