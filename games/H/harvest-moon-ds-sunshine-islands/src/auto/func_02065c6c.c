#include "m2c.h"

M2C_UNK func_02065b68();                            /* extern */

void func_02065c6c(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1                       = M2C_FIELD(arg0, s32 *, 0x144) - arg1;
    M2C_FIELD(arg0, s32 *, 0x144) = temp_r1;
    if (temp_r1 > 0) {
        return;
    }
    func_02065b68();
}
