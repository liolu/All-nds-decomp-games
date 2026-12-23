/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018e4c();                            /* extern */
s32 func_0201a1f0();                                /* extern */
M2C_UNK func_02046990();            /* extern */
M2C_UNK func_02046a4c();               /* extern */

void func_02021f44(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_02046a4c(arg1, arg0 + 8, 0x28);
        func_02018e4c();
        M2C_FIELD(arg0, s32 *, 0x30)  = func_0201a1f0();
        M2C_FIELD(arg0, s8 *, 0x34)   = 1;
        M2C_FIELD(arg0, u32 *, 0x458) = (u32) ((u32) M2C_FIELD(arg0, u32 *, 0x2C) >> 0x10);
        return;
    }
    func_02046990(arg0 + 8, 0, 0x28);
    M2C_FIELD(arg0, s32 *, 0x30)  = 0;
    M2C_FIELD(arg0, s8 *, 0x34)   = 0;
    M2C_FIELD(arg0, u32 *, 0x458) = 0U;
}
