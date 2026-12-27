#include "m2c.h"

extern s32 data_021518a4;

s32 func_ov002_021955a4(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x5A0) == 2) && (data_021518a4 == 1)) {
        return 1;
    }
    return 0;
}
