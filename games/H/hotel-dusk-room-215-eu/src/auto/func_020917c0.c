#include "m2c.h"

M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_020912a0;

void *func_020917c0(void *arg0) {
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x10), 8, 8, &func_020912a0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    return arg0;
}
