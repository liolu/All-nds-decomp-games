/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201d9b8(); /* extern */
M2C_UNK func_0202b298();                            /* extern */
M2C_UNK func_0202b98c();             /* extern */

void func_02022178(void *arg0, M2C_UNK arg1) {
    s32 temp_lr;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;

    func_0202b298();
    func_0202b98c(arg0, arg1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xD8) > 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0xEC);
        if ((temp_r1 >= 0) && (temp_lr = M2C_FIELD(arg0, s32 *, 0xF0), (temp_lr >= 0)) &&
            (temp_r2 = M2C_FIELD(arg0, s32 *, 0xE4), (temp_r2 >= 0)) &&
            (temp_r0 = M2C_FIELD(arg0, s32 *, 0xE8), (temp_r0 >= 0))) {
            func_0201d9b8(arg1, temp_r1, temp_r2, temp_lr - temp_r1, temp_r0 - temp_r2, 0x25);
        }
    }
}
