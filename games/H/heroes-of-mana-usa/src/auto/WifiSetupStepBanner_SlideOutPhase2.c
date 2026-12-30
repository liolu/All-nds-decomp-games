/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct E {
    u16 x;
    u16 y;
} E;

extern void **data_ov123_020e46bc;
extern E data_ov123_020d8304[];
extern void WifiSetupOam_GetPosition(void *, s32, s32 *, s32 *);
extern void WifiSetupOamBlock_SetPosition(void *, s32, s32, u16);
extern void WifiSetupTask_SetFunc(void *, void *);
extern void WifiSetupStepBanner_SlideOutPhase3(void);

void WifiSetupStepBanner_SlideOutPhase2(void *arg) {
    s32 a;
    s32 b;
    s32 i;
    s32 j;
    WifiSetupOam_GetPosition(data_ov123_020e46bc[3], 0, &a, &b);
    a -= 8;
    if (a > data_ov123_020d8304[2].x) {
        for (i = 3; i < 5; i++) {
            WifiSetupOamBlock_SetPosition(data_ov123_020e46bc[i], -1, a, data_ov123_020d8304[i].y);
        }
        return;
    }
    a = data_ov123_020d8304[2].x;
    for (j = 3; j < 5; j++) {
        WifiSetupOamBlock_SetPosition(data_ov123_020e46bc[j], -1, a, data_ov123_020d8304[j].y);
    }
    WifiSetupTask_SetFunc(arg, WifiSetupStepBanner_SlideOutPhase3);
}
