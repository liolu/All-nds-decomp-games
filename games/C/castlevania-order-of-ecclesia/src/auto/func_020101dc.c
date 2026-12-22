#include "m2c.h"

M2C_UNK func_02010228();           /* extern */
s32 func_020113a0();                                /* extern */
extern s32 data_020ff0ac;

void func_020101dc(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (func_020113a0() != 0) {
        M2C_FIELD((data_020ff0ac + ((arg0 - 1) * 4)), s32 *, 0x14E8) = arg1;
    }
    func_02010228(arg0, arg1, arg2);
}
