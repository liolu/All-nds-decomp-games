#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_020263d4();                         /* extern */
M2C_UNK func_020307a0();                         /* extern */
M2C_UNK func_020658b4();                         /* extern */
M2C_UNK func_020911b0();                         /* extern */

s32 func_ov031_0220011c(s32 arg0) {
    func_020911b0(arg0 + 0x640);
    func_020307a0(arg0 + 0x2A8);
    func_020263d4(arg0 + 0xC);
    func_020658b4(arg0);
    func_02004fc4(arg0);
    return arg0;
}
