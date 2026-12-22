#include "m2c.h"

M2C_UNK func_02009978();    /* extern */
M2C_UNK func_02009a34();    /* extern */

void func_020a2eac(void *arg0, M2C_UNK arg1, s8 arg2) {
    if ((s32) M2C_FIELD(arg0, s8 *, 0x38) >= 0) {
        return;
    }
    func_02009978(arg0, 0, 0x38);
    func_02009a34(arg1, arg0, 0x38);
    M2C_FIELD(arg0, s8 *, 0x38) = 0;
    M2C_FIELD(arg0, s8 *, 0x39) = 0;
    M2C_FIELD(arg0, s8 *, 0x3A) = arg2;
}
