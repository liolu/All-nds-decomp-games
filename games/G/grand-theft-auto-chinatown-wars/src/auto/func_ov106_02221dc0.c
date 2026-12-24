/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020ad218();                    /* extern */
M2C_UNK func_020b400c();              /* extern */

void func_ov106_02221dc0(s32 arg0) {
    s32 sp0[2];

    func_020ad208(arg0 + 0x4C, 0x32);
    func_020ad218(arg0 + 0x4C, 4);
    func_020b400c(sp0, arg0 + 0x3C);
    func_020ac968(arg0 + 0x4C, sp0, 0x10100000);
    func_020a2660(sp0);
}
