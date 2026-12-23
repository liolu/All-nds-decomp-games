/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020167e4();                             /* extern */
extern M2C_UNK data_02158190;

s32 func_020c6de0(void *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;

    if (func_020167e4(0) & M2C_FIELD(&data_02158190, u16 *, 2)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        if (func_020167e4(1) & M2C_FIELD(&data_02158190, u16 *, 2)) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_r0_2 != 0) {
            goto block_8;
        }
    } else {
    block_8:
        M2C_FIELD(arg0, s32 *, 0x58) = 2;
    }
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x48) - 1;
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r0;
    if ((temp_r0 <= 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), u8 *, 0x30) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x58) = 2;
    }
    return 0;
}
