/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffba44();       /* extern */
M2C_UNK func_01ffd3c0();                 /* extern */

void func_0200c118(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x1B8) = arg3;
    func_01ffd3c0(arg0 + 0x2C);
    func_01ffd3c0(arg0 + 0x1BC, arg2);
    M2C_FIELD(arg0, s32 *, 0x1C0) = 0;
    func_01ffba44(arg0, 0, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x1C8) = 1;
}
