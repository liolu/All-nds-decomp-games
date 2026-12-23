/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020d9384(void *arg0, s8 arg1) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s8 *, 0x2C1)  = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x180) = 0xF;
}
