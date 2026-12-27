#include "m2c.h"

M2C_UNK func_02053f64();           /* extern */
M2C_UNK func_02054414(); /* extern */
M2C_UNK func_02054468();       /* extern */
M2C_UNK func_02054480();       /* extern */
M2C_UNK func_ov002_021c65e0();       /* extern */

void func_ov002_021c6404(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    func_ov002_021c65e0(arg0, 0);
    if (arg4 != -1) {
        func_02054414(M2C_FIELD(arg0, s32 *, 4), 0, arg3, arg3, arg4);
        func_02054480(M2C_FIELD(arg0, s32 *, 4), 0, 1);
    } else {
        func_02054468(M2C_FIELD(arg0, s32 *, 4), 0, arg3);
    }
    func_02053f64(M2C_FIELD(arg0, s32 *, 4), arg2, arg1);
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    M2C_FIELD(arg0, s8 *, 0x43)  = 1;
}
