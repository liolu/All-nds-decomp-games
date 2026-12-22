#include "m2c.h"

extern void *data_020a85ac;

s32 func_02033d04(s16 arg0) {
    if (arg0 == M2C_FIELD(data_020a85ac, s16 *, 6)) {
        return 0;
    }
    M2C_FIELD(data_020a85ac, s16 *, 4) = arg0;
    return 1;
}
