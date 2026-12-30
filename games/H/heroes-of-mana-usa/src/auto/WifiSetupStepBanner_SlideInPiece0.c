#include "m2c.h"

typedef struct {
    u8 pad[0x10];
    u16 lo;
    u16 hi;
} D;

typedef struct {
    u8 pad[0x10];
    s32 h;
} G;

extern D data_ov123_020d8304;
extern G *data_ov123_020e46bc;
extern u8 WifiSetupStepBanner_SlideInEnd[];
void WifiSetupOam_GetPosition(s32, s32, s32 *, s32 *);
void WifiSetupOamBlock_SetPosition(s32, s32, s32, s32);
void WifiSetupTask_SetFunc(void *, void *);

void WifiSetupStepBanner_SlideInPiece0(void *arg0) {
    s32 sp4;
    s32 sp0;
    s32 t;
    u16 lo;

    WifiSetupOam_GetPosition(data_ov123_020e46bc->h, 0, &sp0, &sp4);
    lo  = data_ov123_020d8304.lo;
    t   = sp0 + 8;
    sp0 = t;
    if (t < lo || t > 0x100) {
        WifiSetupOamBlock_SetPosition(data_ov123_020e46bc->h, -1, t, data_ov123_020d8304.hi);
        return;
    }
    sp0 = lo;
    WifiSetupOamBlock_SetPosition(data_ov123_020e46bc->h, -1, lo, data_ov123_020d8304.hi);
    WifiSetupTask_SetFunc(arg0, WifiSetupStepBanner_SlideInEnd);
}
