/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02086ce0();              /* extern */

void func_02004e9c(s32 arg0, s32 arg1) {
    M2C_UNK sp0;
    void *temp_r1;

    temp_r1                  = arg0 + 0xE8 + (arg1 * 0x10);
    M2C_FIELD(&sp0, s8 *, 0) = (s8) M2C_FIELD((arg0 + M2C_FIELD(temp_r1, s32 *, 0xC)), s8 *, 0x60);
    M2C_FIELD(&sp0, s8 *, 1) = 0;
    func_02086ce0(M2C_FIELD(temp_r1, s32 *, 8), &sp0);
}
