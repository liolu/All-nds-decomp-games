/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_02016c68();                         /* extern */
M2C_UNK func_02148bac(s32, s32, s32, M2C_UNK (*)(s32)); /* extern */
M2C_UNK func_ov083_0222b470();                   /* extern */

s32 func_ov083_0222c8a4(s32 arg0) {
    func_02002a58(arg0 + 0x5C);
    func_02148bac(arg0 + 0x4C, 2, 8, func_02016c68);
    func_02016c68(arg0 + 0x44);
    func_02016c68(arg0 + 0x3C);
    func_ov083_0222b470(arg0);
    func_02001870(arg0);
    return arg0;
}
