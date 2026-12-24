/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov059_0222863c();                   /* extern */
M2C_UNK func_ov059_02228678();                   /* extern */
M2C_UNK func_ov059_022286b4();                   /* extern */

s32 func_ov059_02228d2c(s32 arg0) {
    func_020a17c8(arg0 + 0x94);
    func_020a17c8(arg0 + 0x8C);
    func_ov059_022286b4(arg0 + 0x5C);
    func_ov059_02228678(arg0 + 0x3C);
    func_ov059_0222863c(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
