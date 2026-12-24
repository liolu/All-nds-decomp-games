/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020545dc();                         /* extern */
M2C_UNK func_02055bd0();                         /* extern */
M2C_UNK func_02059ff8();                         /* extern */
M2C_UNK func_02068484();                         /* extern */
M2C_UNK func_ov188_02234dfc();                   /* extern */

s32 func_ov188_022354dc(s32 arg0) {
    func_ov188_02234dfc(arg0 + 0x53C);
    func_ov188_02234dfc(arg0 + 0x440);
    func_02059ff8(arg0 + 0x32C);
    func_02055bd0(arg0 + 0x25C);
    func_02055bd0(arg0 + 0x1A4);
    func_02068484(arg0 + 0xA8);
    func_020545dc(arg0);
    return arg0;
}
