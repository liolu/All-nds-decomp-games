#include "m2c.h"

M2C_UNK func_0200129c();                            /* extern */
M2C_UNK func_0204a0bc();                      /* extern */
extern M2C_UNK data_020dfa54;

void *func_0204a018(void *arg0, s32 arg1) {
    func_0200129c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dfa54;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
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
    M2C_FIELD(arg0, s8 *, 0x54)    = 0;
    M2C_FIELD(arg0, s8 *, 0x55)    = 0;
    M2C_FIELD(arg0, s8 *, 0x56)    = 0;
    M2C_FIELD(arg0, s8 *, 0x57)    = 0;
    M2C_FIELD(arg0, s8 *, 0x58)    = 0;
    M2C_FIELD(arg0, s8 *, 0x59)    = 0;
    func_0204a0bc(arg0 + 0x5C);
    func_0204a0bc(arg0 + 0x7C);
    func_0204a0bc(arg0 + 0x9C);
    M2C_FIELD(arg0, s32 *, 0xBC) = 0x10;
    M2C_FIELD(arg0, s8 *, 0xC0)  = 1;
    return arg0;
}
