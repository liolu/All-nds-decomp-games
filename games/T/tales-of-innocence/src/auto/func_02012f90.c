/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200e6cc();                        /* extern */
M2C_UNK func_02012934();                    /* extern */
M2C_UNK func_02012944();                         /* extern */
M2C_UNK func_020129b8();                    /* extern */

void func_02012f90(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0xC;
loop_1:
    if (M2C_FIELD(var_r5, s32 *, 0) != 0) {
        if (M2C_FIELD(var_r5, s32 *, 4) != 0) {
            if (M2C_FIELD(var_r5, s32 *, 8) == 0) {
                M2C_FIELD(var_r5, s32 *, 0xC) = 0;
            }
            if ((s32) M2C_FIELD(var_r5, s32 *, 0xC) > 0) {
                temp_r0                        = M2C_FIELD(var_r5, s32 *, 0x10) + 1;
                M2C_FIELD(var_r5, s32 *, 0x10) = temp_r0;
                temp_r1                        = M2C_FIELD(var_r5, s32 *, 0xC);
                if (temp_r0 <= temp_r1) {
                    temp_r0_2 = func_0200e6cc(temp_r0 << 0xC, temp_r1 + 1);
                    func_02012934(M2C_FIELD(var_r5, s32 *, 8), 0x1000 - temp_r0_2);
                    func_02012934(M2C_FIELD(var_r5, s32 *, 4), temp_r0_2);
                    return;
                }
                func_020129b8(M2C_FIELD(var_r5, s32 *, 8), arg0 + 0xD8);
                M2C_FIELD(var_r5, s32 *, 8)   = 0;
                M2C_FIELD(var_r5, s32 *, 0xC) = 0;
                goto block_9;
            }
        block_9:
            func_02012934(M2C_FIELD(var_r5, s32 *, 4), 0x1000);
            func_02012944(M2C_FIELD(var_r5, s32 *, 4));
            goto block_10;
        }
    } else {
    block_10:
        var_r4 += 1;
        var_r5 += 0x14;
        if (var_r4 >= 4) {
            return;
        }
        goto loop_1;
    }
}
