#include "m2c.h"

s32 func_0200b034();
extern M2C_UNK data_02100d0c;

void func_0209a58c(void *arg0) {
    s8 var_r1;

    if (func_0200b034(&data_02100d0c) != 0) {
        M2C_FIELD(arg0, s8 *, 0x1381) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1381) = 0;
    }
}
