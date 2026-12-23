/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02004e9c();                 /* extern */
M2C_UNK func_02004ec0();                      /* extern */

void func_02004e68(void *arg0, s32 *arg1, s32 arg2) {
    s32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r2;
    void *temp_r3;
    void *temp_r5;

    temp_r0                        = arg0 + 0xE8;
    temp_r5                        = temp_r0 + (*arg1 * 0x10);
    M2C_FIELD(temp_r5, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r5, s32 *, 0xC) + arg2);
    temp_r3                        = temp_r0 + (*arg1 * 0x10);
    temp_r2                        = M2C_FIELD(arg0, u32 *, 0x5C);
    temp_r0_2                      = M2C_FIELD(temp_r3, u32 *, 0xC);
    if (temp_r0_2 >= temp_r2) {
        M2C_FIELD(temp_r3, u32 *, 0xC) = (u32) (temp_r0_2 - temp_r2);
    }
    func_02004e9c(arg0, *arg1);
    func_02004ec0(arg0);
}
