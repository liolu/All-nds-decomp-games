/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020286d8();                      /* extern */

void func_020286bc(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0                   = func_020286d8(arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r0, s32 *, 0x10);
}
