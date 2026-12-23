/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02092ac8();                      /* extern */
extern s32 data_020ae504;

void *func_02025ed4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) data_020ae504;
    func_02092ac8(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 4;
    M2C_FIELD(arg0, s32 *, 0x48) = 0x4B;
    M2C_FIELD(arg0, s8 *, 0x4C)  = 1;
    return arg0;
}
