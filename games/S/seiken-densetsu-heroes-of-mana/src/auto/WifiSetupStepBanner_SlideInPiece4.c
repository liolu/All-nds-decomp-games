/* compiler: 1.2/sp3 */
/* near start: 4 diffs with profile "1.2/sp3" */
#include "m2c.h"

typedef struct T {
    u16 a;
    u16 b;
} T;

typedef struct G {
    s32 pad[3];
    s32 f0c;
} G;

void WifiSetupOam_GetPosition(s32, s32, s32 *, s32 *);
void WifiSetupOamBlock_SetPosition(s32, s32, s32, s32);
void WifiSetupTask_SetFunc(s32, void *);
extern T data_ov123_020d3b88[];
extern s32 *data_ov123_020dfb9c;
extern void WifiSetupStepBanner_SlideInPiece3(void);

void WifiSetupStepBanner_SlideInPiece4(s32 arg0) {
    s32 sp0;
    s32 sp4;
    s32 i;
    WifiSetupOam_GetPosition(data_ov123_020dfb9c[0], 0, &sp0, &sp4);
    sp0 += 8;
    if (sp0 < data_ov123_020d3b88[0].a || sp0 > 0x100) {
        for (i = 0; i < 5; i++) {
            WifiSetupOamBlock_SetPosition(data_ov123_020dfb9c[i], -1, sp0, data_ov123_020d3b88[i].b);
        }
        return;
    }
    sp0 = data_ov123_020d3b88[0].a;
    for (i = 0; i < 5; i++) {
        WifiSetupOamBlock_SetPosition(data_ov123_020dfb9c[i], -1, sp0, data_ov123_020d3b88[i].b);
    }
    WifiSetupTask_SetFunc(arg0, WifiSetupStepBanner_SlideInPiece3);
}
