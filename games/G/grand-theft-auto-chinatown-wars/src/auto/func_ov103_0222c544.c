/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020a2660();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov103_0222c114();                   /* extern */
M2C_UNK func_ov103_0222c27c();                   /* extern */

s32 func_ov103_0222c544(s32 arg0) {
    func_020a2660(arg0 + 0x17C);
    func_ov103_0222c114(arg0 + 0xD8);
    func_ov103_0222c27c(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
