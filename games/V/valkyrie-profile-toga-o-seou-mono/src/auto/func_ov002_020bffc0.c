#include "m2c.h"

s32 func_ov002_020bffc0(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u8 *, 0x54) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 0x55) = (u8) M2C_FIELD(arg1, u8 *, 3);
    return 1;
}
