#include "m2c.h"

M2C_UNK func_0204e410();                         /* extern */
M2C_UNK func_0204fa6c();                      /* extern */
M2C_UNK func_ov008_020c5b74();                   /* extern */

void func_ov008_020c6ffc(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_ov008_020c5b74(temp_r4);
            func_0204e410(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        func_0204e410();
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    func_0204fa6c(arg0);
}
