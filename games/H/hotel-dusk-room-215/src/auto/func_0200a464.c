#include "m2c.h"

s32 func_020d99cc();
s32 func_020b90fc();
s32 func_020b7720();
s32 func_020b8110();
void func_020b8180();
void func_0200a464(void *arg0, s16 arg1, s16 arg2, s32 arg3, s16 arg4) {
    s32 sp0[7];
    s32 temp_r0;
    s32 var_r6;

    M2C_FIELD(arg0, s16 *, 0x13E) = arg1;
    M2C_FIELD(arg0, s32 *, 0x148) = func_020d99cc((arg2 << 0x10) - M2C_FIELD(arg0, s32 *, 0x144), arg3);
    M2C_FIELD(arg0, s16 *, 0x140) = arg2;
    M2C_FIELD(arg0, s16 *, 0x142) = (s16) arg3;
    temp_r0                       = func_020b90fc(arg4, arg1);
    if (temp_r0 == 0) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x13C) = (s16) M2C_FIELD(temp_r0, u8 *, 5);
    if (func_020b7720() == 0) {
        return;
    }
    var_r6 = 0;
loop_5:
    if (func_020b8110((s32) (arg0 + 0xAC + (M2C_FIELD(arg0, s16 *, 0x13C) * 4)), var_r6, sp0) != 0) {
        func_020b8180((s32) (arg0 + 0xAC + (M2C_FIELD(arg0, s16 *, 0x13C) * 4)), (s32) (u16) (1 << var_r6), arg2);
        return;
    }
    var_r6 = (s32) (s16) (var_r6 + 1);
    if (var_r6 >= 0x10) {
        return;
    }
    goto loop_5;
}
