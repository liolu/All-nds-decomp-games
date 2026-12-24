/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02054564();                 /* extern */
extern M2C_UNK data_ov167_02237008;

void *func_ov167_02234cc0(void *arg0) {
    func_02054564(arg0, 0x44);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov167_02237008;
    M2C_FIELD(arg0, s8 *, 0xA0)    = 0x4F;
    M2C_FIELD(arg0, s8 *, 0xA1)    = 0;
    M2C_FIELD(arg0, s8 *, 0xA2)    = 0;
    M2C_FIELD(arg0, s16 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA8)   = 0;
    M2C_FIELD(arg0, s8 *, 0xAC)    = 0;
    M2C_FIELD(arg0, s16 *, 0xB4)   = 0;
    M2C_FIELD(arg0, s16 *, 0xB6)   = 0;
    M2C_FIELD(arg0, s16 *, 0xB8)   = 0x4000;
    M2C_FIELD(arg0, s16 *, 0xBA)   = 0;
    M2C_FIELD(arg0, s32 *, 0xBC)   = 0;
    M2C_FIELD(arg0, s8 *, 0xDC)    = 0;
    M2C_FIELD(arg0, s8 *, 0x144)   = 1;
    M2C_FIELD(arg0, s8 *, 0x145)   = 1;
    M2C_FIELD(arg0, s8 *, 0x146)   = 1;
    M2C_FIELD(arg0, s8 *, 0x147)   = 1;
    M2C_FIELD(arg0, s8 *, 0x148)   = 1;
    M2C_FIELD(arg0, s32 *, 0x14C)  = 0xFF;
    return arg0;
}
