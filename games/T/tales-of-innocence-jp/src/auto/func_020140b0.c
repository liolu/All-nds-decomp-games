/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02046854();            /* extern */
extern M2C_UNK data_02080490;

void *func_020140b0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02080490;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 1;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0x1000;
    func_02046854(0, arg0 + 0x50, 0x40);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 1;
    return arg0;
}
