/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008d88();
void func_02009640();
s32 func_02009a68();
s32 func_02008de0();
void func_0200ca1c();
void func_020088d4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r2;
    void **temp_r0_3;
    void *temp_r0_2;

    sp0     = arg1;
    temp_r0 = func_02008d88(arg0, arg1);
    temp_r4 = arg2 * 4;
    func_02009640(*(s32 *) ((s8 *) temp_r0 + temp_r4), 0);
    func_02009a68(*(s32 *) ((s8 *) temp_r0 + temp_r4), 0, 0);
    temp_r0_2 = *(s32 *) ((s8 *) temp_r0 + temp_r4);
    temp_r6   = M2C_FIELD(temp_r0_2, s32 *, 0x1C);
    if (temp_r6 != 0) {
        if (M2C_FIELD(temp_r0_2, s32 *, 0x10) == 1) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        func_0200ca1c(func_02008de0(arg0, sp0, var_r2), temp_r6);
    }
    temp_r0_3 = *(s32 *) ((s8 *) temp_r0 + temp_r4);
    if (temp_r0_3 != NULL) {
        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
    }
    *(s32 *) ((s8 *) temp_r0 + temp_r4) = 0;
}
