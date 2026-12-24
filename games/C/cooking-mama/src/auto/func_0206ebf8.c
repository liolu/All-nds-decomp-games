/* compiler: 1.2/sp4 */
#include "m2c.h"

void func_02006440();
s32 func_0206eb90();
extern M2C_UNK data_02113a08;

M2C_UNK *func_0206ebf8(s32 arg0, u32 arg1) {
    M2C_UNK *temp_r0_2;
    M2C_UNK *temp_r1;
    s32 var_r4;

    var_r4 = (long) (*((s8 **) ((s8 *) &data_02113a08 + (arg0 * 4))));
    if (var_r4 == 0) {
        func_02006440();
    }
    for (;;) {
        if (M2C_FIELD(var_r4, s32 *, 0x10) == 0) {
            if (M2C_FIELD(var_r4, u32 *, 0xC) == arg1) {
                M2C_FIELD(var_r4, s32 *, 0x10) = 1;
            } else if (M2C_FIELD(var_r4, u32 *, 0xC) > arg1) {
                temp_r0_2                           = (M2C_UNK *) func_0206eb90(arg0);
                M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = (long *) (var_r4);
                M2C_FIELD(temp_r0_2, M2C_UNK **, 4) = (M2C_UNK *) M2C_FIELD(var_r4, M2C_UNK **, 4);
                M2C_FIELD(temp_r0_2, s32 *, 8)      = (s32) (M2C_FIELD(var_r4, s32 *, 8) + arg1);
                M2C_FIELD(temp_r0_2, s32 *, 0xC)    = (s32) (M2C_FIELD(var_r4, u32 *, 0xC) - arg1);
                M2C_FIELD(temp_r0_2, s32 *, 0x10)   = 0;
                if ((temp_r1 = M2C_FIELD(var_r4, M2C_UNK **, 4)) != 0) {
                    *temp_r1 = (long) (temp_r0_2);
                }
                M2C_FIELD(var_r4, M2C_UNK **, 4) = temp_r0_2;
                M2C_FIELD(var_r4, u32 *, 0xC)    = arg1;
                M2C_FIELD(var_r4, s32 *, 0x10)   = 1;
            } else {
                goto block_9;
            }
            break;
        }
    block_9:
        if (M2C_FIELD(var_r4, M2C_UNK **, 4) == 0) {
            func_02006440();
        }
        var_r4 = (long) (M2C_FIELD(var_r4, M2C_UNK **, 4));
    }
    return (long *) (var_r4);
}
