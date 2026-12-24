/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_020af3e8();                         /* extern */
M2C_UNK func_02148bac(s32, s32, s32, M2C_UNK (*)(s32)); /* extern */
M2C_UNK func_ov078_0222e584();                   /* extern */
M2C_UNK func_ov078_0222e5e0();                   /* extern */

s32 func_ov078_0222f828(s32 arg0) {
    func_ov078_0222e5e0(arg0 + 0x18C);
    func_ov078_0222e584(arg0 + 0x130);
    func_02148bac(arg0 + 0x1C, 3, 0x5C, func_ov078_0222e584);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
