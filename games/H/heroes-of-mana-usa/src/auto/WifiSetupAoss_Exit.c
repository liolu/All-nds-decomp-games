/* compiler: 1.2/sp3 */
#include "m2c.h"

void WifiSetupButtonBar_Lock(void);
void WifiSetupTask_Destroy(s32, s32);
s32 WifiSetupFade_StartWait(s16);
void WifiSetupApp_SetStateFunc(void *);
extern s32 sAossInputTask;
extern void WifiSetupAoss_WaitFadeOut(void);

void WifiSetupAoss_Exit(void) {
    s32 v;
    WifiSetupButtonBar_Lock();
    v = sAossInputTask;
    if (v != 0) {
        WifiSetupTask_Destroy(1, v);
    }
    WifiSetupFade_StartWait(8);
    WifiSetupApp_SetStateFunc(WifiSetupAoss_WaitFadeOut);
}
