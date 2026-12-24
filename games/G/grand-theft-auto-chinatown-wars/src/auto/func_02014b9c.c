/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011320(); /* extern */
extern M2C_UNK data_021818e4;

void func_02014b9c(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        if ((M2C_FIELD(var_r5, s32 *, 0) == 1) && (M2C_FIELD(var_r5, u8 *, 0x25) != 0) &&
            (M2C_FIELD(var_r5, s32 *, 8) == arg1) &&
            ((arg2 == 0) ||
             ((temp_r0 = M2C_FIELD(var_r5, s32 *, 0x14), (temp_r0 != 0x16)) && (temp_r0 != 0x19) && (temp_r0 != 6)))) {
            func_02011320(&data_021818e4, (M2C_UNK *) ((s8 *) &data_021818e4 + (0xB8 * M2C_FIELD(var_r5, s32 *, 4))),
                          M2C_FIELD(var_r5, s32 *, 0x10), 1);
        }
        var_r4 += 1;
        var_r5 += 0x28;
    } while (var_r4 < 2);
}
