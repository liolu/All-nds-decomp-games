/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_022014ec();
void func_ov001_0220153c(u16 *arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 temp_r5;
    u16 temp_r2;

    temp_r5 = (s8 *) arg0 + 8;
    sp0     = temp_r5;
    temp_r2 = *arg0;
    func_ov001_022014ec((s32) &sp0, temp_r5 + (u16) ((u8) ((s32) temp_r2 >> 8) | (0xFF00 & (temp_r2 << 8))), arg1, arg2);
}
