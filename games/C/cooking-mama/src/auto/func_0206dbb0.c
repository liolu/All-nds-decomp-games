/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02006440();                            /* extern */
extern M2C_UNK data_02113844;

s32 func_0206dbb0(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r1_4;
    s32 temp_r2;

    if (arg1 >= 0xA) {
        func_02006440();
    }
    temp_r2 = ((s32 *) &data_02113844)[arg1];
    if (temp_r2 == 0) {
        return (s32) &data_02113844;
    }
    var_r0 = M2C_FIELD(temp_r2, s32 *, 0x24);
    if (var_r0 == 0) {
        return var_r0;
    }
    if ((var_r0 == 7) || (var_r0 < 0)) {
        if (arg0 < 0) {
            var_r1 = 0 - arg0;
        } else {
            var_r1 = arg0;
        }
        if (var_r1 == 1) {
            return var_r0;
        }
        if (arg0 < 0) {
            var_r1_2 = 0 - arg0;
        } else {
            var_r1_2 = arg0;
        }
        if (var_r1_2 == 3) {
            return var_r0;
        }
        if (arg0 < 0) {
            var_r1_3 = 0 - arg0;
        } else {
            var_r1_3 = arg0;
        }
        if (var_r1_3 == 5) {
            return var_r0;
        }
        goto block_23;
    }
block_23:
    if (arg0 < 0) {
        var_r1_4 = 0 - arg0;
    } else {
        var_r1_4 = arg0;
    }
    if (var_r0 != var_r1_4) {
        M2C_FIELD(temp_r2, s32 *, 0x28) = 0;
        var_r0                          = ((s32 *) &data_02113844)[arg1];
        M2C_FIELD(var_r0, s32 *, 0x24)  = arg0;
    }
    return var_r0;
}
