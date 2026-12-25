/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020299cc();
extern M2C_UNK data_020b1724;

void func_02029414(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    M2C_UNK *var_r5;

    var_r5 = &data_020b1724;
    var_r4 = 0;
    do {
        if (M2C_FIELD(var_r5, u8 *, 0x2C) != 0) {
            if ((M2C_FIELD(var_r5, u16 *, 0x34) == 2) && (M2C_FIELD(var_r5, u16 *, 0x38) == arg0) &&
                (M2C_FIELD(var_r5, u16 *, 0x3A) == arg1)) {
                func_020299cc(var_r5, arg2);
            }
        }
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0x44);
    } while (var_r4 < 0x10);
}
