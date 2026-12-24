#include "m2c.h"

s32 func_020d8cd4();                        /* extern */
s32 func_020d9184();                             /* extern */

void func_02099938(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0) = func_020d8cd4(func_020d9184(M2C_FIELD(arg1, s32 *, 0)), 0x45800000);
    M2C_FIELD(arg0, s32 *, 4) = func_020d8cd4(func_020d9184(M2C_FIELD(arg1, s32 *, 4)), 0x45800000);
    M2C_FIELD(arg0, s32 *, 8) = func_020d8cd4(func_020d9184(M2C_FIELD(arg1, s32 *, 8)), 0x45800000);
}
