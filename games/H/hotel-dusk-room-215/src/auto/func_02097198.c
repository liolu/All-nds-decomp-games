#include "m2c.h"

void *func_02097768();                     /* extern */
extern M2C_UNK data_0211018c;

void func_02097198(s32 arg0, void *arg1, s32 arg2) {
    void *temp_r0;

    temp_r0                         = func_02097768(&data_0211018c);
    M2C_FIELD(temp_r0, s32 *, 8)    = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(temp_r0, s32 *, 0xC)  = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(temp_r0, s32 *, 0x14) = arg2;
}
