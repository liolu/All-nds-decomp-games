#include "m2c.h"

s32 func_0200f468();
void func_020351b4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;
    s32 temp_r2;
    u16 temp_r7;

    if (arg3 <= 0) {
        return;
    }
    temp_r7 = ((struct { u8 p[0x1B4C]; u16 v[1]; } *) (arg0))->v[arg1];
    func_0200f468(arg2, arg0 + 0x94C + (arg1 << 0xA) + (temp_r7 * 8), 8, arg3);
    M2C_FIELD((arg0 + (arg1 << 9) + (temp_r7 * 4)), s32 *, 0x154C) = arg3;
    temp_r2 = arg0 + 0x1B4C;
    temp_r1 = arg1 * 2;
    *(u16 *) ((s8 *) temp_r2 + temp_r1) = *(u16 *) ((s8 *) temp_r2 + temp_r1) + 1;
}
