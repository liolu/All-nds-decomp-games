#include "m2c.h"

M2C_UNK func_0203c8a4();                            /* extern */
M2C_UNK func_0203d300();                            /* extern */

void func_020a12f4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        func_0203d300();
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        func_0203c8a4();
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        return;
    }
    func_0203c8a4();
}
