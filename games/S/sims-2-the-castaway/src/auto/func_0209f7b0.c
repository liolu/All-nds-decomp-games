#include "m2c.h"

M2C_UNK func_0207a6e8();                            /* extern */
M2C_UNK func_020a516c(s32, void *, M2C_UNK);        /* extern */
s32 func_020a54d8(s32);                             /* extern */

void func_0209f7b0(void *arg0) {
    func_020a516c(M2C_FIELD(arg0, s32 *, 0x154), arg0 + 0x10, 0x104);
    if (func_020a54d8(M2C_FIELD(arg0, s32 *, 0x154)) == 0) {
        return;
    }
    do {
        func_0207a6e8();
    } while (func_020a54d8(M2C_FIELD(arg0, s32 *, 0x154)) != 0);
}
