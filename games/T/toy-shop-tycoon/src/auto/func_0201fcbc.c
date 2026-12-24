/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_0201fcbc(void *arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_r3;

    temp_r3                        = M2C_FIELD(arg0, M2C_UNK **, 8);
    M2C_FIELD(arg1, M2C_UNK **, 4) = temp_r3;
    M2C_FIELD(arg1, M2C_UNK **, 0) = arg0 + 4;
    *temp_r3                       = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 8) = arg1;
    M2C_FIELD(arg1, void **, 0xC)  = arg0;
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
}
