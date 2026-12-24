/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020286d8();                              /* extern */

void func_020286a4(s32 arg0, s32 arg1, void *arg2) {
    void *temp_r0;

    temp_r0                         = func_020286d8();
    M2C_FIELD(temp_r0, s32 *, 8)    = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(temp_r0, s32 *, 0xC)  = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) M2C_FIELD(arg2, s32 *, 8);
}
