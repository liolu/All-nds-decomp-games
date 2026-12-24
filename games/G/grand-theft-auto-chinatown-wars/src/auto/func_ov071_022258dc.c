/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov071_02225094();                   /* extern */
M2C_UNK func_ov071_0222544c();                   /* extern */

s32 func_ov071_022258dc(s32 arg0) {
    func_02002a58(arg0 + 0xD0);
    func_ov071_0222544c(arg0 + 0x8C);
    func_ov071_0222544c(arg0 + 0x4C);
    func_020a17c8(arg0 + 0x44);
    func_020a17c8(arg0 + 0x3C);
    func_020b01b8(arg0 + 0x34);
    func_ov071_02225094(arg0);
    func_02001870(arg0);
    return arg0;
}
