/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201d558();                                /* extern */
M2C_UNK func_0201d608();                 /* extern */
M2C_UNK func_0201d624();               /* extern */
s32 func_0201d714();                        /* extern */

void func_02018334(s32 arg0, void *arg1) {
    s32 temp_r0;

    temp_r0 = func_0201d714(func_0201d558(), M2C_FIELD(arg1, u16 *, 0x10));
    func_0201d608(temp_r0, arg1 + 0x12);
    func_0201d624(temp_r0, M2C_FIELD(arg1, s32 *, 0x34), M2C_FIELD(arg1, s32 *, 0x38));
}
