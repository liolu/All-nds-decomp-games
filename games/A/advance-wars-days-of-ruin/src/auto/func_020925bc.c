#include "m2c.h"

extern M2C_UNK data_02168f14;

s32 func_020925bc(void *arg0) {
    M2C_FIELD(&data_02168f14, s16 *, 4) = (s16) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0xC);
    M2C_FIELD(arg0, void **, 4)         = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
