/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02078d0c();                            /* extern */
extern M2C_UNK data_020b8874;

void *func_0207b0f8(void *arg0, s32 arg1, s8 arg2) {
    func_02078d0c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b8874;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s8 *, 0x23)    = arg2;
    return arg0;
}
