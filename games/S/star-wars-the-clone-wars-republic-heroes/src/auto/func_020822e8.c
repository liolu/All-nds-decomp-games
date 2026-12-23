/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020630a0();                         /* extern */

void func_020822e8(void *arg0) {
    M2C_FIELD(arg0, s8 *, 3)     = 0;
    M2C_FIELD(arg0, s8 *, 4)     = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s8 *, 0)     = 1;
    func_020630a0(M2C_FIELD(arg0, s32 *, 0x5C));
    M2C_FIELD(arg0, s8 *, 2) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
}
