/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206b6b8();                      /* extern */
M2C_UNK func_0206c1a4();                            /* extern */
M2C_UNK func_0206eb5c();                      /* extern */
extern M2C_UNK data_020b7a64;

void *func_0206e650(void *arg0, s32 arg1) {
    func_0206c1a4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b7a64;
    M2C_FIELD(arg0, s32 *, 0x90)   = arg1;
    func_0206b6b8(arg0 + 0x94);
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s8 *, 0x9D)  = 1;
    func_0206eb5c(arg0);
    return arg0;
}
