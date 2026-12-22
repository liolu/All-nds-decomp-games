#include "m2c.h"

M2C_UNK func_0202c6a4();                    /* extern */
s32 func_0202c778();                             /* extern */
extern M2C_UNK data_02157830;

void func_02090480(s32 arg0) {
    s32 temp_r0;
    s32 var_r1;

    if (M2C_FIELD(&data_02157830, u8 *, 0) == 0) {
        return;
    }
    temp_r0 = func_0202c778(M2C_FIELD(&data_02157830, s32 *, 0x10));
    if (temp_r0 == 0) {
        return;
    }
    var_r1 = temp_r0 - arg0;
    if (var_r1 < 0) {
        var_r1 = 0;
    }
    func_0202c6a4(M2C_FIELD(&data_02157830, s32 *, 0x10), var_r1);
}
