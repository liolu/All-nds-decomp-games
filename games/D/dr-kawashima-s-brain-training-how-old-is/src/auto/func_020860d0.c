#include "m2c.h"

M2C_UNK func_0208cbc4(void *, s32, s32, s32, s32, s32); /* extern */

void func_020860d0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_lr;

    if (arg4 == 0) {
        var_lr = 0;
    } else {
        var_lr = 8;
    }
    func_0208cbc4(arg0 + 0x48, M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0xC) + arg2,
                  M2C_FIELD(arg0, s32 *, 0x10) + arg3, M2C_FIELD(arg0, s32 *, 0x34) + var_lr, arg1);
}
