#include "m2c.h"

M2C_UNK func_020878f0();                            /* extern */
extern s32 data_020e150c;
extern M2C_UNK data_020e22f8;

void *func_02087fdc(void *arg0) {
    func_020878f0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e22f8;
    M2C_FIELD(arg0, s32 *, 0x14)   = (s32) data_020e150c;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s8 *, 0x3C)    = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)   = 1;
    M2C_FIELD(arg0, s8 *, 0x58)    = 1;
    M2C_FIELD(arg0, s8 *, 0x59)    = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0x55555553;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0x55555533;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0x55555333;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0x55533333;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0x53333333;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0x33333333;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0x55533333;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0x55555533;
    return arg0;
}
