/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020a17c8();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov102_022270c4();                   /* extern */
M2C_UNK func_ov102_02227100();                   /* extern */
M2C_UNK func_ov102_0222713c();                   /* extern */

s32 func_ov102_02227674(s32 arg0) {
    func_ov102_0222713c(arg0 + 0x7C);
    func_ov102_02227100(arg0 + 0x5C);
    func_ov102_022270c4(arg0 + 0x3C);
    func_020a17c8(arg0 + 0x34);
    func_020a17c8(arg0 + 0x2C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
