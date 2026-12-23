#include "m2c.h"

M2C_UNK func_02067648();                            /* extern */

void func_ov005_020c0170(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x554) != 0) {
        func_02067648();
    }
    M2C_FIELD(arg0, s32 *, 0x554) = 0;
    M2C_FIELD(arg0, s32 *, 0x57C) = 0;
    M2C_FIELD(arg0, s32 *, 0x54C) = 0;
}
