/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fc608();
extern M2C_UNK data_021f1f00;
M2C_UNK *func_020fcbe0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    u16 *new_var;
    if ((*((u8 *) (((s8 *) arg0) + 0x24))) != 0) {
        return arg0 + 0x2C;
    }
    temp_r0 = func_020fc608((s32) arg0, arg1);
    if (temp_r0 == (-1)) {
        return &data_021f1f00;
    }
    new_var = (u16 *) (((s8 *) (*((s32 *) (((s8 *) arg0) + 0x20)))) + (temp_r0 * 2));
    return ((*((s32 *) (((s8 *) arg0) + 0x28))) + (0x38 * (*new_var))) + (0x1C * arg2);
}
