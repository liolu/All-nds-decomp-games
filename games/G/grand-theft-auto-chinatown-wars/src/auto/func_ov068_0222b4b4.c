/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_ov068_0222a258();                   /* extern */
M2C_UNK func_ov068_0222ae88();                   /* extern */

s32 func_ov068_0222b4b4(s32 arg0) {
    func_ov068_0222ae88(arg0 + 0xF0);
    func_02002a58(arg0 + 0xE8);
    func_02016c68(arg0 + 0xD8);
    func_ov068_0222a258(arg0 + 0x1C);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
