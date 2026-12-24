#include "m2c.h"

M2C_UNK func_0209b034(void *, s32, s32);            /* extern */
s32 func_020a29a0(void *, M2C_UNK, s32);            /* extern */
s32 func_020a3418();                                /* extern */

void func_020a3544(void *arg0, s32 arg1, M2C_UNK arg2) {
    if (func_020a3418() == 0) {
        return;
    }
    func_0209b034(arg0 + 0x98 + ((arg1 >> 0x10) * 4), 0xFFFF, func_020a29a0(arg0, arg2, M2C_FIELD(arg0, s32 *, 0xD8)));
}
