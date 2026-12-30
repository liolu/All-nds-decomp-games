/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetTransition(s32, s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_IsBusy(s32);
s32 DWCi_GXlInvisible(s32, s32);
extern s32 WifiSetupConnectionTest_Init;

void WifiSetupTestPrompt_End(void) {
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    DWCi_GXlInvisible(0, 0x14);
    WifiSetupApp_SetTransition(0, 1);
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionTest_Init);
}
