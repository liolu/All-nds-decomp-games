/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003208(); /* extern */
s32 func_020fb268();                                /* extern */
s32 func_02142590();                /* extern */
extern s32 data_0215e1c4;
extern M2C_UNK data_021715c8;

s32 func_020fa7ec(void *arg0, s8 arg1, void *arg2) {
    M2C_FIELD(arg0, s8 *, 2) = arg1;
    func_02003208(&data_021715c8, (0xF00 * arg1) + func_020fb268(), arg2, 0xD90, 1, 0);
    if ((M2C_FIELD(arg2, u16 *, 0) == 0x19) && (M2C_FIELD(arg2, u16 *, 2) == 0xD90) && (M2C_FIELD(arg2, u16 *, 4) == 0x4BF) &&
        (M2C_FIELD(arg2, u16 *, 6) == 0x55B) && (func_02142590(arg2 + 8, data_0215e1c4, 0x20) == 0)) {
        return 1;
    }
    return 0;
}
