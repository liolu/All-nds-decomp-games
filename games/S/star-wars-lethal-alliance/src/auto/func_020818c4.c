#include "m2c.h"

void func_020818c4(s32 arg0, void *arg1) {
    M2C_FIELD(M2C_FIELD(arg1, void **, 8), void **, 4) = (void *) M2C_FIELD(arg1, void **, 4);
    M2C_FIELD(M2C_FIELD(arg1, void **, 4), void **, 8) = (void *) M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(arg1, void **, 4)                        = NULL;
}
