/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206ab28();                           /* extern */
M2C_UNK func_0206dc10();            /* extern */

void func_0206dbd0(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    M2C_FIELD(arg1, s32 *, 0)    = 0;
    M2C_FIELD(arg1, s32 *, 8)    = arg2;
    M2C_FIELD(arg1, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s8 *, 0x18)  = 0x7F;
    M2C_FIELD(arg1, s32 *, 4)    = 0x1000;
    temp_r0                      = func_0206ab28(0x14);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, u8 *, 8)    = 0U;
        M2C_FIELD(temp_r0, u8 *, 0)    = (u8) M2C_FIELD(temp_r0, u8 *, 8);
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0, s32 *, 4)   = 0;
        M2C_FIELD(temp_r0, s8 *, 0x10) = 0;
    }
    M2C_FIELD(arg1, void **, 0x14) = temp_r0;
    func_0206dc10(arg1, arg2, arg3);
}
