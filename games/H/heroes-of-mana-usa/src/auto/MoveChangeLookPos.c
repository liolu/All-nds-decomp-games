/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 pad0[0x10];
    u32 f10_lo : 31;
    u32 f10_b31 : 1;
    u8 pad14[0xC];
    u32 compas : 3;
    u32 f20_hi : 29;
    u8 pad24[0x110 - 0x24];
    s32 f110;
    u8 pad114[0x1E0 - 0x114];
    s32 cur0;
    s32 cur1;
    s32 cur2;
    u8 pad1ec[0x20C - 0x1EC];
    s32 tgt0;
    s32 cnt0;
    s32 tgt1;
    s32 cnt1;
    s32 tgt2;
    s32 cnt2;
    u8 pad224[0x7A8 - 0x224];
    u32 f7a8_b0 : 1;
    u32 f7a8_hi : 31;
} LookCtx;

typedef struct {
    u8 pad0[0xAF4];
    s32 steps;
} LookCfg;

extern LookCtx *data_ov000_02051548;
extern LookCfg *data_ov000_0205154c;

u32 GetCompasIconAtai(void);
void ChangeCompasIcon(void);
void changeAnimationObjByMoveLook(void);

void MoveChangeLookPos(void) {
    s32 i;
    s32 d;
    u32 old;

    if (data_ov000_02051548->cnt0 == 0 && data_ov000_02051548->cnt1 == 0 && data_ov000_02051548->cnt2 == 0) {
        return;
    }
    for (i = 0; i < data_ov000_0205154c->steps; i++) {
        if (data_ov000_02051548->cnt0 != 0) {
            d = data_ov000_02051548->tgt0 - data_ov000_02051548->cur0;
            if ((d < 0 ? -d : d) <= 600) {
                data_ov000_02051548->cur0 += d / data_ov000_02051548->cnt0;
            } else {
                data_ov000_02051548->cur0 -=
                    ((1200 - (d < 0 ? -d : d)) * (d == 0 ? 0 : (d < 0 ? -1 : 1))) / data_ov000_02051548->cnt0;
            }
            data_ov000_02051548->cnt0--;
            if (data_ov000_02051548->cur0 < 0) {
                data_ov000_02051548->cur0 += 1200;
            }
            if (data_ov000_02051548->cur0 >= 1200) {
                data_ov000_02051548->cur0 -= 1200;
            }
        }
        if (data_ov000_02051548->cnt1 != 0) {
            d = data_ov000_02051548->tgt1 - data_ov000_02051548->cur1;
            if ((d < 0 ? -d : d) <= 600) {
                data_ov000_02051548->cur1 += d / data_ov000_02051548->cnt1;
            } else {
                data_ov000_02051548->cur1 -=
                    ((1200 - (d < 0 ? -d : d)) * (d == 0 ? 0 : (d < 0 ? -1 : 1))) / data_ov000_02051548->cnt1;
            }
            if (data_ov000_02051548->cur1 < 0) {
                data_ov000_02051548->cur1 += 1200;
            }
            if (data_ov000_02051548->cur1 >= 1200) {
                data_ov000_02051548->cur1 -= 1200;
            }
            data_ov000_02051548->cnt1--;
        }
        if (data_ov000_02051548->cnt2 != 0) {
            data_ov000_02051548->cur2 += (data_ov000_02051548->tgt2 - data_ov000_02051548->cur2) / data_ov000_02051548->cnt2;
            data_ov000_02051548->cnt2--;
        }
    }
    if (data_ov000_02051548->f110 != 0) {
        old                         = data_ov000_02051548->compas;
        data_ov000_02051548->compas = GetCompasIconAtai();
        if (data_ov000_02051548->compas != old) {
            ChangeCompasIcon();
        }
    }
    changeAnimationObjByMoveLook();
    data_ov000_02051548->f7a8_b0 = 1;
    data_ov000_02051548->f10_b31 |= 1;
}
