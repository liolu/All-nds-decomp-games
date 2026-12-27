#include "m2c.h"

M2C_UNK func_020454e8();                            /* extern */
M2C_UNK func_020b5aa4(); /* extern */
M2C_UNK func_ov003_0216e534();                   /* extern */
extern M2C_UNK data_020dcf38;

void *func_020b58a4(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    func_020454e8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dcf38;
    M2C_FIELD(arg0, s32 *, 0x14)   = 3;
    func_ov003_0216e534(arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = arg5;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x28)  = 0;
    func_020b5aa4(arg0, arg1, arg2, arg3, arg4);
    return arg0;
}
