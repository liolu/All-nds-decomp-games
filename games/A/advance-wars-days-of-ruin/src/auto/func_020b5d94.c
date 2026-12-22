#include "m2c.h"

void *func_01ffa42c();                     /* extern */
extern M2C_UNK data_02128bc4;

void func_020b5d94(void *arg0) {
    void *temp_r0;

    temp_r0                           = func_01ffa42c(&data_02128bc4);
    M2C_FIELD(temp_r0, s32 *, 0x38)   = (s32) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(temp_r0, s32 *, 0x3C)   = (s32) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(temp_r0, void **, 0x34) = arg0;
}
