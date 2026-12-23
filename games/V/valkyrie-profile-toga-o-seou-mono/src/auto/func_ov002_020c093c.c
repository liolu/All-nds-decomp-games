#include "m2c.h"

s32 func_ov002_020c093c(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u8 *, 0x59) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 0x5A) = (u8) M2C_FIELD(arg1, u8 *, 2);
    return 1;
}
