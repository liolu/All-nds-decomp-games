/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020ad194();                            /* extern */
s32 func_ov108_0222528c();                  /* extern */

void func_ov108_0222532c(s32 arg0) {
    s32 sp0[2];

    func_ov108_0222528c(arg0 + 0x3C, 0);
    func_020ad194();
    func_020a6b2c(sp0, arg0 + 0x34);
    func_020a7514(func_ov108_0222528c(arg0 + 0x3C, 0), sp0);
    func_020a6bcc(sp0);
}
