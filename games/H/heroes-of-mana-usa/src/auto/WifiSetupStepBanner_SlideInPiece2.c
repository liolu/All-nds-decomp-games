/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

void WifiSetupOam_GetPosition(s32, s32, s32 *, s32 *);
void WifiSetupOamBlock_SetPosition(s32, s32, s32, s32);
void WifiSetupTask_SetFunc(s32, void *);
extern s32 *sStepBanner;
extern void WifiSetupStepBanner_SlideInPiece1(void);

void WifiSetupStepBanner_SlideInPiece2(s32 task) {
    s32 x2;
    s32 y2;
    s32 i;
    WifiSetupOam_GetPosition(sStepBanner[2], 0, &x2, &y2);
    x2 += 8;
    if (x2 < sStepBannerPosTable[2].x || x2 > 0x100) {
        for (i = 2; i < 5; i++) {
            WifiSetupOamBlock_SetPosition(sStepBanner[i], -1, x2, sStepBannerPosTable[i].y);
        }
        return;
    }
    x2 = sStepBannerPosTable[2].x;
    for (i = 2; i < 5; i++) {
        WifiSetupOamBlock_SetPosition(sStepBanner[i], -1, x2, sStepBannerPosTable[i].y);
    }
    WifiSetupTask_SetFunc(task, WifiSetupStepBanner_SlideInPiece1);
}
