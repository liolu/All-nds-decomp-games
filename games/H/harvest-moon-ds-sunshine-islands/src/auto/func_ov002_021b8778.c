#include "m2c.h"

M2C_UNK func_02044834();                /* extern */
M2C_UNK func_02053f64();           /* extern */
M2C_UNK func_02054414(); /* extern */
M2C_UNK func_02054468();       /* extern */
M2C_UNK func_02054480();       /* extern */

void func_ov002_021b8778(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    func_02044834(M2C_FIELD(arg0, s32 *, 0x1C), 0);
    if (arg4 != -1) {
        func_02054414(M2C_FIELD(arg0, s32 *, 8), 0, arg3, arg3, arg4);
        func_02054480(M2C_FIELD(arg0, s32 *, 8), 0, 1);
    } else {
        func_02054468(M2C_FIELD(arg0, s32 *, 8), 0, arg3);
    }
    func_02053f64(M2C_FIELD(arg0, s32 *, 8), arg2, arg1);
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    M2C_FIELD(arg0, s8 *, 0x45)  = 1;
}
