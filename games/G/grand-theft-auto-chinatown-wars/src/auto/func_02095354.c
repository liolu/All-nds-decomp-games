/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0209532c();                              /* extern */

void func_02095354(s32 arg0, void *arg1) {
    void *temp_r0;

    temp_r0                      = func_0209532c();
    M2C_FIELD(temp_r0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(temp_r0, u16 *, 4) = (u16) M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(temp_r0, u8 *, 6)  = (u8) M2C_FIELD(arg1, u8 *, 6);
    M2C_FIELD(temp_r0, u8 *, 7)  = (u8) M2C_FIELD(arg1, u8 *, 7);
    M2C_FIELD(temp_r0, u8 *, 8)  = (u8) M2C_FIELD(arg1, u8 *, 8);
}
