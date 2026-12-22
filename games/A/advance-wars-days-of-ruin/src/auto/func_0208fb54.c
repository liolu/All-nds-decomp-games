#include "m2c.h"

void *func_01ffa3dc();            /* extern */
s32 func_0208fa3c();                                /* extern */
s32 func_0208fa78();                /* extern */
extern M2C_UNK data_02102984;

void func_0208fb54(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s16 arg3) {
    void *temp_r0;

    temp_r0                         = func_01ffa3dc(&data_02102984, 7);
    M2C_FIELD(temp_r0, s32 *, 0x5C) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x60) = func_0208fa3c();
    M2C_FIELD(temp_r0, s32 *, 0x64) = func_0208fa78(arg1, arg2);
    M2C_FIELD(temp_r0, s16 *, 0x52) = arg3;
}
