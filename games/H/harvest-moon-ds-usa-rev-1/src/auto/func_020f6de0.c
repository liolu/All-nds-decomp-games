#include "m2c.h"

extern M2C_UNK data_021970b0;

void func_020f6de0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021970b0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, void **, 0xC)  = (void *) (arg0 + 4);
}
