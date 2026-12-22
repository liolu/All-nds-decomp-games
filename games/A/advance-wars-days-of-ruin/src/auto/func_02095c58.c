#include "m2c.h"

void *func_01ffa42c();            /* extern */
s32 func_0209600c();                                /* extern */
extern M2C_UNK data_02102ae8;

void func_02095c58(s32 arg0, s32 arg1, M2C_UNK arg2) {
    void *temp_r0;

    if (func_0209600c() != 0) {
        return;
    }
    temp_r0                         = func_01ffa42c(&data_02102ae8, arg2);
    M2C_FIELD(temp_r0, s32 *, 0x5C) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x60) = arg1;
}
