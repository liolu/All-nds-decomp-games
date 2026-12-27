#include "m2c.h"

s32 func_02047b4c();                        /* extern */
M2C_UNK func_02057630();                 /* extern */
M2C_UNK func_02057920(); /* extern */

void func_02073ea8(void *arg0) {
    func_02057630(arg0 + 0x40, func_02047b4c(M2C_FIELD(arg0, s32 *, 0x34), 0));
    func_02057920(1, 0, 0x19000, 0x28000, arg0 + 0x40);
    if (func_02047b4c(M2C_FIELD(arg0, s32 *, 0x34), 2) != 0) {
        func_02057630(arg0 + 0x78, func_02047b4c(M2C_FIELD(arg0, s32 *, 0x34), 0x205) - 1);
        func_02057920(1, 0, 0x10000, 0x90000, arg0 + 0x78);
    }
    if (func_02047b4c(M2C_FIELD(arg0, s32 *, 0x34), 1) == 0) {
        return;
    }
    func_02057630(arg0 + 0xB0, func_02047b4c(M2C_FIELD(arg0, s32 *, 0x34), 3) + 0xC);
    func_02057920(1, 0, 0x90000, 0x90000, arg0 + 0xB0);
}
