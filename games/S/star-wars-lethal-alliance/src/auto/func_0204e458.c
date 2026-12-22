#include "m2c.h"

M2C_UNK func_0200129c();                            /* extern */
extern s8 data_020dfdc0;
extern M2C_UNK data_020dfdec;

void *func_0204e458(void *arg0) {
    func_0200129c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dfdec;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s8 *, 0x38)    = 0;
    M2C_FIELD(arg0, s8 *, 0x39)    = 0;
    M2C_FIELD(arg0, s8 *, 0x3A)    = 0;
    M2C_FIELD(arg0, s8 *, 0x3B)    = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    M2C_FIELD(arg0, s8 *, 0x3C)    = (s8) data_020dfdc0;
    M2C_FIELD(arg0, s8 *, 0x3D)    = (s8) data_020dfdc0;
    M2C_FIELD(arg0, s8 *, 0x3E)    = (s8) data_020dfdc0;
    M2C_FIELD(arg0, s8 *, 0x3F)    = 0;
    return arg0;
}
