#include "m2c.h"

M2C_UNK func_02028664();           /* extern */
s32 func_020297e0();                                /* extern */
extern s32 data_020f24ec;

void func_02028618(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (func_020297e0() != 0) {
        M2C_FIELD((data_020f24ec + ((arg0 - 1) * 4)), s32 *, 0x14E8) = arg1;
    }
    func_02028664(arg0, arg1, arg2);
}
