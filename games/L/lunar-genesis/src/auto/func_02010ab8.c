#include "m2c.h"

void func_02010ab8(void *arg0, void *arg1, s32 arg2) {
    s32 var_r2;

    M2C_FIELD(arg0, s32 *, 0xB8) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    if (arg2 != 0) {
        var_r2 = 0;
    } else {
        var_r2 = 0x20000;
    }
    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) (M2C_FIELD(arg1, s32 *, 0x24) + var_r2);
}
