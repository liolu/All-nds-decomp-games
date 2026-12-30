#include "m2c.h"

s32 func_01ff9930();               /* extern */
M2C_UNK func_020d066c(); /* extern */
M2C_UNK func_020d0878();             /* extern */
extern M2C_UNK data_020fa244;

s32 func_02092924(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 sp0[8];

    if (M2C_FIELD(arg0, s32 *, 0x274) == 0) {
        return 0;
    }
    func_020d066c(sp0, &data_020fa244, arg1);
    if (func_01ff9930(arg0 + 0x108, sp0) < 0) {
        return 0;
    }
    func_020d0878(arg0 + 1, arg1);
    M2C_FIELD(arg0, s32 *, 0x23C) = arg2;
    if (arg3 < 0) {
        M2C_FIELD(arg0, s16 *, 0x86) = (s16) M2C_FIELD(arg0, s16 *, 0x82);
    } else {
        M2C_FIELD(arg0, s16 *, 0x86) = (s16) arg3;
    }
    M2C_FIELD(arg0, u8 *, 0x32C) = arg4;
    return 1;
}
