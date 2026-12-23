/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02062618();                            /* extern */
extern M2C_UNK data_020b71e4;

void *func_020627a0(void *arg0) {
    func_02062618();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b71e4;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s8 *, 0x2C)    = 0;
    M2C_FIELD(arg0, s8 *, 0x2D)    = 0;
    return arg0;
}
