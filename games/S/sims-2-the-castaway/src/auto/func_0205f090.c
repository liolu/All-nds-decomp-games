#include "m2c.h"

void func_0205f090(void *arg0, void *arg1) {
    M2C_FIELD(arg1, void **, 0x48) = (void *) M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(arg0, void **, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
}
