/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1984();                         /* extern */
M2C_UNK func_020a243c();                         /* extern */
M2C_UNK func_020a297c();                            /* extern */
M2C_UNK func_020a2a28();                         /* extern */
M2C_UNK func_020a2a3c();               /* extern */
M2C_UNK func_020aa740();                         /* extern */
M2C_UNK func_ov074_02220c48();                   /* extern */
M2C_UNK func_ov074_02220dec();                   /* extern */
M2C_UNK func_ov074_0222cfa0();                   /* extern */

s32 func_ov074_0222cf50(s32 arg0) {
    func_020a297c();
    func_020aa740(arg0 + 8);
    func_020a2a28(arg0 + 0x14);
    func_ov074_02220c48(arg0 + 0x1C);
    func_020a243c(arg0 + 0x24);
    func_ov074_0222cfa0(arg0 + 0x28);
    func_020a2a3c(arg0 + 0x44, 0, 0);
    func_020a1984(arg0 + 0x4C);
    func_ov074_02220dec(arg0);
    return arg0;
}
