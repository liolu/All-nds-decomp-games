#include "m2c.h"

s32 func_02092288(void *arg0) {
    void *temp_r1;

    temp_r1                        = M2C_FIELD(arg0, void **, 4);
    *M2C_FIELD(temp_r1, s32 **, 4) = *M2C_FIELD(temp_r1, s32 **, 0xC);
    M2C_FIELD(arg0, void **, 4)    = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
