/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a6f64();
void func_020aaa34();
s32 func_020a95a8(s32 arg0) {
    s32 temp_r5;
    s32 temp_r4;
    s32 temp_r0;
    s8 sp0;
    s8 sp1;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        temp_r5 = (M2C_FIELD(arg0, u8 *, 0x10) * 0x4C) + (M2C_FIELD(arg0, s32 *, 0xC) + 0x30);
        temp_r0 = func_020a6f64(arg0);
        temp_r4 = temp_r0;
        if (!(M2C_FIELD(arg0, u8 *, 0x28) & 2)) {
            return temp_r0;
        }
        sp0 = 1;
        sp1 = 1;
        func_020aaa34(temp_r5, &sp0, &sp1);
        return (s32) (temp_r4 * sp0) / sp1;
    }
    return -1;
}
