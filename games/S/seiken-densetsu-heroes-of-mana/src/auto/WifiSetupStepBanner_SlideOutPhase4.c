/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

extern void **sStepBanner;
extern void WifiSetupOam_GetPosition(void *, s32, s32 *, s32 *);
extern void WifiSetupOamBlock_SetPosition(void *, s32, s32, u16);
extern void WifiSetupTask_SetFunc(void *, void *);
extern void WifiSetupStepBanner_SlideOutAll(void);

void WifiSetupStepBanner_SlideOutPhase4(void *arg) {
    s32 a;
    s32 b;
    s32 i;
    s32 j;
    WifiSetupOam_GetPosition(sStepBanner[1], 0, &a, &b);
    a -= 8;
    if (a > sStepBannerPosTable[0].x) {
        for (i = 1; i < 5; i++) {
            WifiSetupOamBlock_SetPosition(sStepBanner[i], -1, a, sStepBannerPosTable[i].y);
        }
        return;
    }
    a = sStepBannerPosTable[0].x;
    for (j = 1; j < 5; j++) {
        WifiSetupOamBlock_SetPosition(sStepBanner[j], -1, a, sStepBannerPosTable[j].y);
    }
    WifiSetupTask_SetFunc(arg, WifiSetupStepBanner_SlideOutAll);
}
