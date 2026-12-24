/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020ad0d0();          /* extern */
M2C_UNK func_020b400c();              /* extern */

void func_ov050_02222ff0(s32 arg0) {
    s32 sp0[2];

    func_020ad0d0(arg0 + 0x84, 1, 0, 1);
    func_020b400c(sp0, arg0 + 0x64);
    func_020ac968(arg0 + 0x84, sp0, 0x10D00000);
    func_020a2660(sp0);
}
