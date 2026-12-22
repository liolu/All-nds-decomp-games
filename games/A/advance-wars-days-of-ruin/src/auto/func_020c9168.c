#include "m2c.h"

M2C_UNK func_020be488();                         /* extern */
s32 func_020c7ea8();                             /* extern */
M2C_UNK func_020c8d0c();                         /* extern */

void func_020c9168(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x34);
    temp_r4 = func_020c7ea8(temp_r5);
    func_020c8d0c(temp_r5);
    func_020be488(temp_r4);
}
