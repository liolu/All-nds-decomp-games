/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_02027174();
void func_0200f368();
void func_020271bc();
void func_0201ea8c(void *arg0, u32 arg1, s8 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r8;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (arg1 >= (u32) (temp_r0 - 1)) {
        temp_r0_2 = func_02027174(temp_r0, 1);
        func_0200f368(temp_r0_2, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 8));
        temp_r0_3 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_r0_3 != 0) {
            func_020271bc(temp_r0_3);
            M2C_FIELD(arg0, s32 *, 0) = 0;
        }
        temp_r8                   = arg1 + 1;
        temp_r0_4                 = func_02027174(temp_r8, 1);
        M2C_FIELD(arg0, s32 *, 0) = temp_r0_4;
        func_0200f368(temp_r0_4, temp_r0_2, M2C_FIELD(arg0, s32 *, 8));
        M2C_FIELD(arg0, s32 *, 8) = temp_r8;
        func_020271bc(temp_r0_2);
    }
    *(s8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0) + arg1) = arg2;
    if ((arg2 != 0) && (arg1 <= (u32) M2C_FIELD(arg0, u32 *, 4))) {
        return;
    }
    M2C_FIELD(arg0, u32 *, 4) = arg1;
}
