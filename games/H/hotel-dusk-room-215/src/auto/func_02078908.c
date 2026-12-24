#include "m2c.h"

M2C_UNK func_020c3938();           /* extern */

void func_02078908(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r2 != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
        if (temp_r1 != 0) {
            func_020c3938(temp_r2, temp_r1, 0xC000);
        }
    }
}
