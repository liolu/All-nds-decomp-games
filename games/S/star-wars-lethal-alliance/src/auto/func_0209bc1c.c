#include "m2c.h"

M2C_UNK func_020984a8();                      /* extern */
extern M2C_UNK data_020e2f44;

void *func_0209bc1c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e2f44;
    func_020984a8(arg0 + 8);
    func_020984a8(arg0 + 0x10);
    func_020984a8(arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    M2C_FIELD(arg0, s32 *, 0x28) = arg3;
    M2C_FIELD(arg0, s8 *, 0x2C)  = 0;
    return arg0;
}
