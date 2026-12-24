/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();
s32 func_021366e8();
s32 func_02136ea8();
extern void *data_ov001_0221d93c;

s32 func_ov001_02212cec(s32 arg0) {
    s32 sp0[4];
    s32 temp_r0;
    u16 temp_r5;

    temp_r0 = func_021366d4();
    temp_r5 = 1 << arg0;
    if (!(M2C_FIELD(data_ov001_0221d93c, u16 *, 2) & temp_r5)) {
        func_021366e8(temp_r0);
        return 0;
    }
    func_02136ea8(data_ov001_0221d93c, sp0, 0xE);
    func_021366e8(temp_r0);
    if (M2C_FIELD(sp0, u16 *, 4) & temp_r5) {
        return 2;
    }
    if (M2C_FIELD(sp0, u16 *, 6) & temp_r5) {
        return 3;
    }
    if (M2C_FIELD(sp0, u16 *, 8) & temp_r5) {
        return 4;
    }
    if (M2C_FIELD(sp0, u16 *, 0xA) & temp_r5) {
        return 5;
    }
    if (M2C_FIELD(sp0, u16 *, 0xC) & temp_r5) {
        return 6;
    }
    return 1;
}
