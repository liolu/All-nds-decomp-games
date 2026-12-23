/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02024040(void *arg0) {
    M2C_FIELD(arg0, void **, 0xC)                           = (void *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0xC);
    M2C_FIELD(arg0, void **, 0x10)                          = (void *) M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0xC) = arg0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0x10) = arg0;
}
