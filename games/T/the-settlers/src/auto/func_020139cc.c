#include "m2c.h"

void func_020139cc(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, u8 *, 8)  = (u8) M2C_FIELD(arg1, u8 *, 8);
    M2C_FIELD(arg0, u8 *, 9)  = (u8) M2C_FIELD(arg1, u8 *, 9);
    M2C_FIELD(arg1, s32 *, 4) = 0;
}
