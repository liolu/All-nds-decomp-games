/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0206f8b4(void *arg0, void *arg1, s8 arg2) {
    M2C_FIELD(arg1, void **, 0)                             = (void *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0xC);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0xC) = arg1;
    M2C_FIELD(arg1, s8 *, 5)                                = 0;
    M2C_FIELD(arg1, s8 *, 4)                                = arg2;
}
