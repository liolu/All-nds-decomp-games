/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02009fc4();
void func_02008fd4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 arg8) {
    s32 sp0[3];
    s32 temp_r0;
    s32 temp_r0_2;

    if (arg1 == 0) {
        temp_r0 = M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0x14);
        if (temp_r0 != 0) {
            (*(s32 *) sp0)           = arg6;
            M2C_FIELD(sp0, s32 *, 4) = (s32) M2C_FIELD(sp0, u8 *, 0x1C);
            M2C_FIELD(sp0, s32 *, 8) = (s32) arg8;
            func_02009fc4(temp_r0, arg3, arg4, arg5);
        }
    } else {
        temp_r0_2 = M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0x43C);
        if (temp_r0_2 != 0) {
            (*(s32 *) sp0)           = arg6;
            M2C_FIELD(sp0, s32 *, 4) = (s32) M2C_FIELD(sp0, u8 *, 0x1C);
            M2C_FIELD(sp0, s32 *, 8) = (s32) arg8;
            func_02009fc4(temp_r0_2, arg3, arg4, arg5);
        }
    }
}
