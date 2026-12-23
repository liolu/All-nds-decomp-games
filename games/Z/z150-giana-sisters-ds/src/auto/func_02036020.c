/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020222f8();         /* extern */
M2C_UNK func_0202b01c();                    /* extern */
s32 func_020396d8();                             /* extern */
extern M2C_UNK func_0202b084;

void func_02036020(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 4) = func_020396d8(arg1 * 0x10);
    M2C_FIELD(arg0, s32 *, 8) = func_020396d8(0x30 * arg2);
    func_0202b01c(M2C_FIELD(arg0, s32 *, 4), arg1);
    func_020222f8(M2C_FIELD(arg0, s32 *, 8), arg2, &func_0202b084);
}
