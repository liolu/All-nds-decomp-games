/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020271f8();                            /* extern */
M2C_UNK func_0206ab7c();                         /* extern */

void func_02027238(void *arg0) {
    func_020271f8();
    func_0206ab7c(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
