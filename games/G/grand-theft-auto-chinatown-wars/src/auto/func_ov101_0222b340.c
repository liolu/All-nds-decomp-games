/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov101_02229e48();                   /* extern */
M2C_UNK func_ov101_0222a4e8();                   /* extern */

s32 func_ov101_0222b340(s32 arg0) {
    func_02002a58(arg0 + 0xD4);
    func_ov101_0222a4e8(arg0 + 0xBC);
    func_ov101_02229e48(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
