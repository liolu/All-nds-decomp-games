#include "m2c.h"

s32 func_0205638c();               /* extern */
extern M2C_UNK data_020c432c;

s32 func_020551c8(void *arg0) {
    if (func_0205638c(arg0, &data_020c432c) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    return 1;
}
