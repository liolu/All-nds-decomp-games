/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_Start(s32, s32, s32, s32);
s32 DWCi_GXlVisible(s32, s32);
extern s32 WifiSetupTransferCancelled_WaitFadeIn;

void WifiSetupTransferCancelled_FadeIn(void) {
    WifiSetupFade_Start(2, 0, 0x15, 8);
    DWCi_GXlVisible(0, 0x15);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferCancelled_WaitFadeIn);
}
