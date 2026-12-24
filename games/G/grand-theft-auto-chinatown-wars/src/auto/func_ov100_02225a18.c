/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aab5c();            /* extern */
s32 func_020aac08();                          /* extern */

void func_ov100_02225a18(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x38) + arg1;
    M2C_FIELD(arg0, s32 *, 0x38) = temp_r1;
    if (temp_r1 >= 0x3E8) {
        M2C_FIELD(arg0, s32 *, 0x38) = 0x3E8;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x38) < 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    if (func_020aac08(arg0 + 0x40) != 0) {
        func_020aab5c(arg0 + 0x40, M2C_FIELD(arg0, s32 *, 0x38), 0);
    }
}
