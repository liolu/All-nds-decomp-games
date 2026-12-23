/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0207c734();                            /* extern */
extern M2C_UNK data_020b0fd0;
extern s32 data_020b5ca4;

void *func_0200f5a4(void *arg0) {
    func_0207c734();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b0fd0;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)   = (s32) data_020b5ca4;
    M2C_FIELD(arg0, s8 *, 0x9D)    = 0;
    return arg0;
}
