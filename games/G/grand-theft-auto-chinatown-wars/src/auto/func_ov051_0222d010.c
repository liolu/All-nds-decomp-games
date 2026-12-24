/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_020a4e24();                         /* extern */
M2C_UNK func_ov051_0222bc78();                   /* extern */

s32 func_ov051_0222d010(s32 arg0) {
    func_020a4e24(arg0 + 0x64);
    func_02016c68(arg0 + 0x5C);
    func_02016c68(arg0 + 0x54);
    func_02002a58(arg0 + 0x4C);
    func_02002a58(arg0 + 0x44);
    func_02002a58(arg0 + 0x3C);
    func_02002a58(arg0 + 0x34);
    func_ov051_0222bc78(arg0);
    func_02001870(arg0);
    return arg0;
}
