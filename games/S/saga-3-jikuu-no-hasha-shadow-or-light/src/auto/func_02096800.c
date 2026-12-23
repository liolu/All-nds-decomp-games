/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_020833c8();                             /* extern */
void *func_0208edf4();                           /* extern */
M2C_UNK func_020b28a4();                   /* extern */
M2C_UNK func_020b28b0();                   /* extern */
s32 func_020b2990();                  /* extern */

s32 func_02096800(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;

    func_020b28a4(&sp0);
    temp_r4_2 = (s32) M2C_FIELD(func_0208edf4(arg2), s32 *, 0xC) >> 0x15;
    temp_r4   = temp_r4_2 + func_020833c8(arg2);
    temp_r5   = func_020b2990(&sp0, temp_r4) + 1;
    func_020b28b0(&sp0);
    return temp_r5 + (temp_r4 * 5);
}
