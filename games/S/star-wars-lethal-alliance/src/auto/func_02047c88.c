#include "m2c.h"

M2C_UNK func_0200129c();                            /* extern */
M2C_UNK func_02047d28();                      /* extern */
extern M2C_UNK data_020df74c;

void *func_02047c88(void *arg0) {
    func_0200129c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020df74c;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x50)   = 0;
    M2C_FIELD(arg0, s32 *, 0x54)   = 0;
    M2C_FIELD(arg0, s32 *, 0x5C)   = 0;
    func_02047d28(arg0 + 0x60);
    func_02047d28(arg0 + 0x80);
    func_02047d28(arg0 + 0xA0);
    func_02047d28(arg0 + 0xC0);
    func_02047d28(arg0 + 0xE0);
    M2C_FIELD(arg0, s32 *, 0x100) = 0x20;
    M2C_FIELD(arg0, s8 *, 0x104)  = 1;
    return arg0;
}
