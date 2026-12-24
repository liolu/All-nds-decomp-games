#include "m2c.h"

s32 func_02052188(s32 arg0, s16 arg1) {
    if (M2C_FIELD((arg0 + (arg1 * 0x130)), s16 *, 0x1E2) != 0) {
        return 1;
    }
    return 0;
}
