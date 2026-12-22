#include "m2c.h"

extern void *data_0212c36c;

s32 func_020d8f1c(s16 arg0, s32 arg1) {
    if (arg0 == M2C_FIELD(data_0212c36c, s16 *, 2)) {
        return 0;
    }
    M2C_FIELD(data_0212c36c, s16 *, 4) = arg0;
    M2C_FIELD(data_0212c36c, s32 *, 8) = arg1;
    return 1;
}
