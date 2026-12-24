#include "m2c.h"

M2C_UNK func_02013ce8(void *, s32);                 /* extern */
extern M2C_UNK data_020ac494;

void func_02013e48(void *arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 == 1) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0xF4);
    } else {
        var_r1 = *((M2C_UNK *) ((s8 *) &data_020ac494 + (M2C_FIELD(arg0, u16 *, 0xF8) * 4)));
    }
    func_02013ce8(arg0 + 0xF4, var_r1);
}
