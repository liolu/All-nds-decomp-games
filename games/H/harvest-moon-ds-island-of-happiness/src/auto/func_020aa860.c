#include "m2c.h"

M2C_UNK func_020aa75c();                            /* extern */

void func_020aa860(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1                       = M2C_FIELD(arg0, s32 *, 0x114) - arg1;
    M2C_FIELD(arg0, s32 *, 0x114) = temp_r1;
    if (temp_r1 > 0) {
        return;
    }
    func_020aa75c();
}
