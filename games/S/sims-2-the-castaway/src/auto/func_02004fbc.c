#include "m2c.h"

extern M2C_UNK data_020c3b24;

s32 func_02004fbc(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x37) == M2C_FIELD(&data_020c3b24, s8 *, 0xFC)) {
        return 1;
    }
    return 0;
}
