#include "m2c.h"

s32 func_02095500(void *arg0, s32 arg1) {
    if (M2C_FIELD(((arg1 * 0x34) + M2C_FIELD(arg0, s32 *, 4)), u8 *, 0x30) == 1) {
        return 1;
    }
    return 0;
}
