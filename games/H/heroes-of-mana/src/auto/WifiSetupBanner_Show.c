#include "m2c.h"
extern void WifiSetupApp_GetTransition(s32 *o, s32 k);
extern void WifiSetupStepBanner_Create(void *o);
extern void WifiSetupStepBanner_Change(void *o);
void WifiSetupBanner_Show(void *o) {
    s32 v[2];
    WifiSetupApp_GetTransition(v, 0);
    if (v[0] == 1) {
        WifiSetupStepBanner_Create(o);
    } else if (v[0] == 2) {
        WifiSetupStepBanner_Change(o);
    }
}
