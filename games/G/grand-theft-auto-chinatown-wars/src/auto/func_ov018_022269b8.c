/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_020b01b8();                         /* extern */
M2C_UNK func_ov018_02225cbc();                   /* extern */
M2C_UNK func_ov018_02225e48();                   /* extern */
M2C_UNK func_ov018_022262f0();                   /* extern */

s32 func_ov018_022269b8(s32 arg0) {
    func_ov018_02225e48(arg0 + 0xEEC);
    func_ov018_02225cbc(arg0 + 0x370);
    func_ov018_022262f0(arg0 + 0x24);
    func_020b01b8(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
