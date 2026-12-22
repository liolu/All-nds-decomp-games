#include "m2c.h"

M2C_UNK func_0206a8f0();             /* extern */

void func_0206b090(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x10) != 5) {
        M2C_FIELD(arg0, s16 *, 0x38) = 0;
        M2C_FIELD(arg0, s16 *, 0x3A) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    func_0206a8f0(arg0, 5);
}
