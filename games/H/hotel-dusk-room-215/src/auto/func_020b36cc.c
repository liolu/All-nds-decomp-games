#include "m2c.h"

extern M2C_UNK data_020fc660;

s32 func_020b36cc(s32 arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fc660;
    M2C_FIELD(arg0, s16 *, 0x1D2)  = -1;
    return arg0;
}
