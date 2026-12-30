/* compiler: 1.2/sp3 */
#include "m2c.h"

void WifiSetupButtonBar_Lock(void);
void WifiSetupTask_Destroy(s32, s32);
s32 WifiSetupFade_StartWait(s16);
void WifiSetupApp_SetStateFunc(void *);
extern s32 data_ov123_020e4624;
extern void WifiSetupAoss_WaitFadeOut(void);

void WifiSetupAoss_Exit(void) {
    s32 v;
    WifiSetupButtonBar_Lock();
    v = data_ov123_020e4624;
    if (v != 0) {
        WifiSetupTask_Destroy(1, v);
    }
    WifiSetupFade_StartWait(8);
    WifiSetupApp_SetStateFunc(WifiSetupAoss_WaitFadeOut);
}
