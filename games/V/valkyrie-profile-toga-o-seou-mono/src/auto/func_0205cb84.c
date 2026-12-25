/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0204e330();
s32 func_020101b4();
s32 func_02013994();
s32 func_0204e3a0();
s32 func_0205f8b0();
void func_0204e410();
void func_0204e454();
void func_0205fb2c();
s32 func_0205cb84(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        return 0;
    }
    if (arg1 <= 0) {
        return 0;
    }
    temp_r0 = func_0204e330(0x50);
    if (temp_r0 != 0) {
        func_020101b4(temp_r0, 0, 0x50);
        if (arg2 != 0) {
            func_02013994(temp_r0 + 0x30, arg2, 0x20);
        }
        temp_r5                      = arg1 * 4;
        M2C_FIELD(arg0, s16 *, 0x4C) = (s16) arg1;
        temp_r0_2                    = func_0204e3a0(temp_r5);
        M2C_FIELD(arg0, s32 *, 0xC)  = temp_r0_2;
        if (temp_r0_2 != 0) {
            func_020101b4(temp_r0_2, 0, temp_r5);
            if (func_0205f8b0(arg0 + 0x14, arg1) != 0) {
                M2C_FIELD(arg0, s32 *, 8) = temp_r0;
                return 1;
            }
        }
        goto block_10;
    }
block_10:
    if (temp_r0 != 0) {
        func_0204e410(temp_r0);
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0_3 != 0) {
        func_0204e454(temp_r0_3);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    func_0205fb2c(arg0 + 0x14);
    M2C_FIELD(arg0, s16 *, 0x4C) = 0;
    return 0;
}
