/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206b6b8();                      /* extern */
M2C_UNK func_0206c1a4();                            /* extern */
extern M2C_UNK data_020b7a64;

void *func_0206e6a0(void *arg0) {
    func_0206c1a4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b7a64;
    M2C_FIELD(arg0, s32 *, 0x90)   = 0;
    func_0206b6b8(arg0 + 0x94);
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s8 *, 0x9C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x9D)  = 1;
    return arg0;
}
