#include "m2c.h"

void func_02081880(s32 arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg1, void **, 4)                        = (void *) M2C_FIELD(arg2, void **, 4);
    M2C_FIELD(arg1, void **, 8)                        = arg2;
    M2C_FIELD(arg2, void **, 4)                        = arg1;
    M2C_FIELD(M2C_FIELD(arg1, void **, 4), void **, 8) = arg1;
}
