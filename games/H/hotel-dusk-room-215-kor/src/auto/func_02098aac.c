#include "m2c.h"

void *func_020991cc();                     /* extern */
extern M2C_UNK data_021105f8;

void func_02098aac(s32 arg0, void *arg1, s32 arg2) {
    void *temp_r0;

    temp_r0                         = func_020991cc(&data_021105f8);
    M2C_FIELD(temp_r0, s32 *, 8)    = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(temp_r0, s32 *, 0xC)  = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(temp_r0, s32 *, 0x14) = arg2;
}
