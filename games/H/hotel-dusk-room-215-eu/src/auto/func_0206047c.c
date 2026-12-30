#include "m2c.h"

M2C_UNK func_02004fc4();                      /* extern */
M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_0204cdb0;

void *func_0206047c(void *arg0) {
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x48), 8, 8, &func_0204cdb0);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x3C), 8, 8, &func_0204cdb0);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    func_02004fc4(arg0);
    return arg0;
}
