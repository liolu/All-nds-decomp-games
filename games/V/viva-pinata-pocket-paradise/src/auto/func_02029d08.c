/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffbff8();                        /* extern */
s32 func_020299e8();                             /* extern */
M2C_UNK func_02029a44(); /* extern */
s32 func_02083030();                        /* extern */
s32 func_020985f0(); /* extern */
extern M2C_UNK func_02029a10;

void func_02029d08(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 temp_r1;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r4;
    s32 var_r6;

    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg3;
    M2C_FIELD(arg0, s32 *, 0x20) = arg4;
    M2C_FIELD(arg0, s32 *, 0x24) = func_01ffbff8(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x1C));
    M2C_FIELD(arg0, s32 *, 0x28) = func_01ffbff8(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x20));
    sp20                         = func_020299e8(M2C_FIELD(arg0, s32 *, 0x24));
    sp1C                         = func_020299e8(M2C_FIELD(arg0, s32 *, 0x28));
    sp18                         = func_01ffbff8(0x10, M2C_FIELD(arg0, s32 *, 0x24));
    sp14                         = func_01ffbff8(0x10, M2C_FIELD(arg0, s32 *, 0x28));
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (arg1 >> 4);
    temp_r1                      = arg2 >> 4;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    temp_r7                      = M2C_FIELD(arg0, s32 *, 0xC) * temp_r1;
    var_r0                       = func_02083030((0x44 * temp_r7) + 8, 0x2B);
    if (var_r0 != 0) {
        var_r0 = func_020985f0(var_r0, temp_r7, 0x44, 8, &func_02029a10, 0);
    }
    var_r6                    = 0;
    M2C_FIELD(arg0, s32 *, 0) = var_r0;
    if (temp_r7 > 0) {
        var_r4 = 0;
        do {
            func_02029a44(M2C_FIELD(arg0, s32 *, 0) + var_r4, 0x10, 0x10, sp18, sp14, M2C_FIELD(arg0, s32 *, 0x24),
                          M2C_FIELD(arg0, s32 *, 0x28), sp20, sp1C);
            var_r6 += 1;
            var_r4 += 0x44;
        } while (var_r6 < temp_r7);
    }
}
