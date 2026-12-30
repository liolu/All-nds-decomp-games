/* compiler: 1.2/sp3 */
#include "m2c.h"

void WifiSetupOam_GetPosition(void *, s32, s32 *, s32 *);
void WifiSetupOamBlock_SetPosition(void *, s32, s32, u16);
void DWCi_TSKlDelete(s32, s32);
void WifiSetupOam_Delete(void *);
void DWCi_HEAPlFree_(void *);
extern void *sStepBanner;
extern u16 sStepBannerPosTable[];

void WifiSetupStepBanner_SlideOutAll(s32 task) {
    s32 x;
    s32 y;
    s32 i;

    WifiSetupOam_GetPosition(((void **) sStepBanner)[0], 0, &x, &y);
    x -= 8;
    for (i = 0; i < 5; i++) {
        WifiSetupOamBlock_SetPosition(((void **) sStepBanner)[i], -1, x, sStepBannerPosTable[i * 2 + 1]);
    }
    if (x > 0x1D6) {
        return;
    }
    if (x < 0x100) {
        return;
    }
    DWCi_TSKlDelete(0, task);
    for (i = 0; i < 5; i++) {
        WifiSetupOam_Delete(((void **) sStepBanner)[i]);
    }
    DWCi_HEAPlFree_(&sStepBanner);
}
