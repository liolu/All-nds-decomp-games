/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1984();                         /* extern */
M2C_UNK func_020a243c();                         /* extern */
M2C_UNK func_020a297c();                            /* extern */
M2C_UNK func_020a2a28();                         /* extern */
M2C_UNK func_020a2a3c();               /* extern */
M2C_UNK func_020aa740();                         /* extern */
M2C_UNK func_ov048_02220c04();                   /* extern */
M2C_UNK func_ov048_02220dcc();                   /* extern */
M2C_UNK func_ov048_02226f80();                   /* extern */

s32 func_ov048_02226f30(s32 arg0) {
    func_020a297c();
    func_020aa740(arg0 + 8);
    func_020a2a28(arg0 + 0x14);
    func_ov048_02220c04(arg0 + 0x1C);
    func_020a243c(arg0 + 0x24);
    func_ov048_02226f80(arg0 + 0x28);
    func_020a2a3c(arg0 + 0x44, 0, 0);
    func_020a1984(arg0 + 0x4C);
    func_ov048_02220dcc(arg0);
    return arg0;
}
