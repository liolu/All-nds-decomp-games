/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0205e0d8(void *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0xC) = (void *) M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0x10) = (void *) M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, void **, 0x10)                          = NULL;
    M2C_FIELD(arg0, void **, 0xC)                           = NULL;
}
