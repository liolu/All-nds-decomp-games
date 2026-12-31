#include "m2c.h"

void func_0205881c();
s32 func_02044c64();              /* extern */
s32 func_020591f8();                             /* extern */
s32 func_0206d968();        /* extern */
extern M2C_UNK data_021c1a60;

s32 func_02044bf4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp0[3];

    if (arg1 == 0) {
        return arg0;
    }
    func_0205881c(arg1, sp0);
    return func_02044c64(arg0, arg1, func_0206d968(&data_021c1a60, func_020591f8(arg1), (arg2 << 0xC) - M2C_FIELD(sp0, s32 *, 0), (arg3 << 0xC) - M2C_FIELD(sp0, s32 *, 4)), arg4);
}
