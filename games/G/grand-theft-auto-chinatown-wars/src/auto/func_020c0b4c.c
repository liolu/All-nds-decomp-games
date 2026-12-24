/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bc268();
extern M2C_UNK data_ov000_022184a8;
extern M2C_UNK data_ov000_022184c8;
extern M2C_UNK data_ov000_02218728;

void func_020c0b4c(s32 arg0, s8 arg1) {
    M2C_UNK *var_r4;
    M2C_UNK *var_r5;
    s32 var_r6;

    var_r4                                      = &data_ov000_022184a8;
    M2C_FIELD(&data_ov000_022184a8, s8 *, 0x1C) = arg1;
    if (arg1 == 0) {
        var_r6 = 0;
        var_r5 = &data_ov000_022184c8;
        do {
            if (M2C_FIELD(var_r4, u8 *, 0x74) != 0) {
                func_020bc268((s32) var_r5, 0);
            }
            var_r6 += 1;
            var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 0x68);
            var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0x68);
        } while (var_r6 < 6);
        M2C_FIELD(&data_ov000_02218728, s32 *, 0x10) = -1;
    }
}
