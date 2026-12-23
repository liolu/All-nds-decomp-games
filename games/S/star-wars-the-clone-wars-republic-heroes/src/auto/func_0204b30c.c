/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205c55c();         /* extern */

void func_0204b30c(void *arg0, void *arg1) {
    s32 temp_r3;
    void *temp_r2;

    temp_r2                     = arg1 + 0x10;
    M2C_FIELD(arg0, s32 *, 0)   = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 4)   = (s32) M2C_FIELD(temp_r2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8)   = (s32) M2C_FIELD(temp_r2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(temp_r2, s32 *, 0xC);
    temp_r3                     = M2C_FIELD(arg1, s32 *, 0xC) - 1;
    M2C_FIELD(arg1, s32 *, 0xC) = temp_r3;
    func_0205c55c(temp_r2, arg1 + 0x20, temp_r3 * 0x10);
}
