#include "m2c.h"

M2C_UNK func_02044834();                /* extern */
M2C_UNK func_02053f84();           /* extern */
M2C_UNK func_02054468();       /* extern */

void func_ov002_021d0760(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02044834(M2C_FIELD(arg0, s32 *, 0x1C), 0);
    func_02053f84(M2C_FIELD(arg0, s32 *, 8), arg2, arg1);
    func_02054468(M2C_FIELD(arg0, s32 *, 8), 0, arg3);
    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
    M2C_FIELD(arg0, s8 *, 0x64)  = 1;
}
