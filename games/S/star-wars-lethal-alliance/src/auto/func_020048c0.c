#include "m2c.h"

void func_020048c0(void *arg0) {
    M2C_FIELD(arg0, void **, 4)                          = (void *) M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 4);
    M2C_FIELD(arg0, void **, 8)                          = (void *) M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 4) = arg0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 8)   = arg0;
}
