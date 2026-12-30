/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct E {
    u16 x;
    u16 y;
} E;

extern void **data_ov123_020e46dc;
extern E data_ov123_020d8308[];
extern void WifiSetupOam_GetPosition(void *, s32, s32 *, s32 *);
extern void WifiSetupOamBlock_SetPosition(void *, s32, s32, u16);
extern void WifiSetupTask_SetFunc(void *, void *);
extern void WifiSetupStepBanner_SlideOutPhase4(void);

void WifiSetupStepBanner_SlideOutPhase3(void *arg) {
    s32 a;
    s32 b;
    s32 i;
    s32 j;
    WifiSetupOam_GetPosition(data_ov123_020e46dc[2], 0, &a, &b);
    a -= 8;
    if (a > data_ov123_020d8308[1].x) {
        for (i = 2; i < 5; i++) {
            WifiSetupOamBlock_SetPosition(data_ov123_020e46dc[i], -1, a, data_ov123_020d8308[i].y);
        }
        return;
    }
    a = data_ov123_020d8308[1].x;
    for (j = 2; j < 5; j++) {
        WifiSetupOamBlock_SetPosition(data_ov123_020e46dc[j], -1, a, data_ov123_020d8308[j].y);
    }
    WifiSetupTask_SetFunc(arg, WifiSetupStepBanner_SlideOutPhase4);
}
