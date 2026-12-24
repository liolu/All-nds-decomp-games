/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74c8();
s32 func_01ff9590();
s32 func_020c8134();
void func_020c3320();
void func_020c3464();
extern M2C_UNK data_021eca1c;
extern M2C_UNK data_027e06f8;

void func_020a1bd0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r7;
    s32 var_r2;

    temp_r4 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (*arg0 * 4)));
    temp_r7 = func_020a74c8(arg2);
    temp_r0 = func_01ff9590((s32) &data_021eca1c, 0x13C);
    var_r2  = temp_r0;
    if (var_r2 != 0) {
        var_r2 = func_020c8134(temp_r0, arg1, temp_r7, 0, 0xFFFFC000, 0);
    }
    M2C_FIELD(var_r2, s32 *, 0xB4) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(var_r2, s32 *, 0xB8) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(var_r2, s32 *, 0xBC) = (s32) M2C_FIELD(arg1, s32 *, 8);
    func_020c3320(temp_r4 + 0xDE8, temp_r4, var_r2, arg3, 1, (s32) arg4);
    func_020c3464(temp_r4 + 0xDE8, 0);
}
