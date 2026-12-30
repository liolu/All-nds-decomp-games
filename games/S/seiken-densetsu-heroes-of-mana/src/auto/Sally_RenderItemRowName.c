#include "m2c.h"

extern void Sally_DrawItemNameSprites(s32, s32, u32, s32, s32, void *);
extern void Sally_RedrawMainScreen();
extern u32 data_ov112_020e7afc[];
extern s32 data_ov112_020e7668[];
extern u8 data_ov112_020e8714[];
extern u8 data_ov112_020e8834[];

void Sally_RenderItemRowName(s32 arg0, s32 arg1, s32 arg2) {
    s32 idx;
    s32 k;
    u32 v;
    idx = M2C_FIELD(data_ov112_020e7afc, u8 *, 0xD52) + arg0;
    v   = data_ov112_020e7afc[idx] >> 16;
    if (v == 0xFFFF) {
        return;
    }
    k                      = idx % 6;
    data_ov112_020e7668[2] = k * 32 + 0x420;
    if (v == data_ov112_020e8834[k]) {
        return;
    }
    data_ov112_020e7668[2] = k * 32 + 0x420;
    data_ov112_020e8834[k] = v;
    idx                    = M2C_FIELD(data_ov112_020e7afc, u8 *, 0xD52) + arg0;
    Sally_DrawItemNameSprites(0, 0, v, 0, arg2, data_ov112_020e8714 + (idx % 6) * 0x30);
    if ((u32) (arg1 - 1) > 1U) {
        return;
    }
    Sally_RedrawMainScreen();
}
