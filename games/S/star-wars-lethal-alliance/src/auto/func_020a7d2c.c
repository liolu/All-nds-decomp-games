#include "m2c.h"

M2C_UNK func_020a770c();                  /* extern */

void func_020a7d2c(void *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r1;

    temp_r1                     = arg1 + 0x14;
    sp0                         = temp_r1;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r1;
    sp0 += 0x20;
    func_020a770c(M2C_FIELD(arg0, s32 *, 0xC), &sp0);
}
