/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02053970();                            /* extern */
extern M2C_UNK data_020beeac;

void *func_02094190(void *arg0) {
    func_02053970();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020beeac;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s16 *, 0x18)   = 0;
    M2C_FIELD(arg0, s16 *, 0x1A)   = 0;
    M2C_FIELD(arg0, s16 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s8 *, 0x1E)    = 0;
    M2C_FIELD(arg0, s8 *, 0x1F)    = 0;
    M2C_FIELD(arg0, s8 *, 0x20)    = 0;
    return arg0;
}
