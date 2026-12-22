#include "m2c.h"

void *func_01ffa3dc();            /* extern */
void *func_01ffa42c();                /* extern */
extern M2C_UNK data_02101d30;

void func_02080358(s16 arg0, s16 arg1, s16 arg2, s32 arg3) {
    void *var_r0;

    if (arg3 != 0) {
        var_r0 = func_01ffa42c(&data_02101d30, arg3);
    } else {
        var_r0 = func_01ffa3dc(&data_02101d30, 7);
    }
    M2C_FIELD(var_r0, s16 *, 0x6C) = arg0;
    M2C_FIELD(var_r0, s16 *, 0x6E) = arg1;
    M2C_FIELD(var_r0, s16 *, 0x70) = arg2;
}
