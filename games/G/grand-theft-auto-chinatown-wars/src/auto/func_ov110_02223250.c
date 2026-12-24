/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a671c();              /* extern */
M2C_UNK func_020b785c();                 /* extern */
M2C_UNK func_ov110_0222226c();                /* extern */
M2C_UNK func_ov110_0222296c(); /* extern */

void func_ov110_02223250(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8[2];
    s32 sp0[2];

    func_020a671c(sp8);
    func_020a671c(sp0, arg2);
    func_ov110_0222296c(arg0, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
    func_020b785c(arg0 + 0x2C, arg3);
    M2C_FIELD(arg0, s8 *, 0x70) = 0;
    func_ov110_0222226c(arg0);
}
