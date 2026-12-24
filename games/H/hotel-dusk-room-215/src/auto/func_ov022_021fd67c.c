#include "m2c.h"

void func_ov022_021fd67c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r3;
    u8 temp_r0;

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 0x80) {
        return;
    }
    if (arg2 < 0) {
        return;
    }
    if (arg2 >= 0xA0) {
        return;
    }
    temp_r3 = arg0 + 0x4E8;
    temp_r1 = arg1 + (arg2 << 7);
    temp_r0 = *(u8 *) ((s8 *) temp_r3 + temp_r1);
    if (temp_r0 == 0) {
        return;
    }
    if ((u32) temp_r0 < 0x80U) {
        *(u8 *) ((s8 *) temp_r3 + temp_r1) = temp_r0 + 0x80;
    }
}
