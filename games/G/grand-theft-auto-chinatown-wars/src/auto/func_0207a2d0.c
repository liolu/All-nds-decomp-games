/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02073974();                 /* extern */
extern M2C_UNK data_0215fa10;

void *func_0207a2d0(void *arg0, s32 arg1, s32 arg2) {
    func_02073974(arg0, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215fa10;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg1;
    M2C_FIELD(arg0, s8 *, 0x14)    = 0;
    M2C_FIELD(arg0, s8 *, 0x15)    = 0;
    M2C_FIELD(arg0, s16 *, 0x16)   = 0;
    M2C_FIELD(arg0, s16 *, 0x18)   = 0;
    M2C_FIELD(arg0, s8 *, 0x1A)    = 0;
    M2C_FIELD(arg0, s16 *, 0x1C)   = 0;
    return arg0;
}
