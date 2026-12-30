#include "m2c.h"

extern M2C_UNK data_020fce7c;

s32 func_020b39f8(s32 arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fce7c;
    M2C_FIELD(arg0, s16 *, 0x1D2)  = -1;
    return arg0;
}
