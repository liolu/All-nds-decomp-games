#include "m2c.h"

s32 func_02058af0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2A) == 0) {
        return 1;
    }
    return 0;
}
