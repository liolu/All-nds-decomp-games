#include "m2c.h"

void func_020a86c8(void *arg0) {
    M2C_FIELD(arg0, void **, 0x3C)                        = (void *) M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x10);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x10) = arg0;
}
