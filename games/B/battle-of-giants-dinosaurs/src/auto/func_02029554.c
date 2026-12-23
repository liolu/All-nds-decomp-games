/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020640c0();                            /* extern */
extern M2C_UNK data_020b4b1c;

void *func_02029554(void *arg0) {
    func_020640c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b4b1c;
    M2C_FIELD(arg0, s32 *, 0x68)   = 0;
    M2C_FIELD(arg0, s32 *, 0x6C)   = 0;
    M2C_FIELD(arg0, s8 *, 0x70)    = 1;
    M2C_FIELD(arg0, s32 *, 0x74)   = 0;
    return arg0;
}
