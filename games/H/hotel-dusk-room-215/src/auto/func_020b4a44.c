#include "m2c.h"

M2C_UNK func_020b4b00();                            /* extern */

void func_020b4a44(void *arg0, s32 *arg1) {
    s32 temp_r3;

    M2C_FIELD(arg0, s32 **, 0)  = arg1;
    M2C_FIELD(arg0, s32 **, 4)  = arg1;
    temp_r3                     = (s8 *) arg1 + 4;
    M2C_FIELD(arg0, s32 *, 8)   = temp_r3;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((*M2C_FIELD(arg0, s32 **, 4) * 0x14) + temp_r3);
    func_020b4b00();
}
