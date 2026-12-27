#include "m2c.h"

M2C_UNK func_02030550();                            /* extern */
M2C_UNK func_0206a418(); /* extern */
M2C_UNK func_ov004_021585d8();                   /* extern */
extern M2C_UNK data_020c13ec;

void *func_0206a1f4(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, u8 arg6) {
    func_02030550();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c13ec;
    M2C_FIELD(arg0, s32 *, 0x14)   = 3;
    func_ov004_021585d8(arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = arg5;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x28)  = 0;
    M2C_FIELD(arg0, u8 *, 0x29)  = arg6;
    func_0206a418(arg0, arg1, arg2, arg3, arg4);
    return arg0;
}
