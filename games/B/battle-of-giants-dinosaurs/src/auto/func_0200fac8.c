/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0207c734();                            /* extern */
extern M2C_UNK data_020b11fc;

void *func_0200fac8(void *arg0) {
    func_0207c734();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b11fc;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA8)   = 0;
    M2C_FIELD(arg0, s8 *, 0x9D)    = 0;
    return arg0;
}
