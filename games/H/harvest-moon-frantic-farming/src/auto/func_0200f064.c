#include "m2c.h"

void func_0200f064(s32 arg0, void *arg1) {
    s32 temp_r1;
    u8 *temp_r2;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg1, void **, 4);
    temp_r2 = M2C_FIELD(temp_r0, u8 **, 0x10);
    temp_r1 = *M2C_FIELD(temp_r0, s32 **, 0xC);
    if ((s32) *temp_r2 >= temp_r1) {
        *temp_r2 = (u8) temp_r1;
    }
}
