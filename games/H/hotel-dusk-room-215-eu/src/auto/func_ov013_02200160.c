#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_020263d4();                         /* extern */
M2C_UNK func_020658b4();                         /* extern */
M2C_UNK func_0208a708();                         /* extern */

s32 func_ov013_02200160(s32 arg0) {
    func_0208a708(arg0 + 0x57C);
    func_01ff987c(arg0 + 0x34C);
    func_020263d4(arg0 + 0xC);
    func_020658b4(arg0);
    func_02004fc4(arg0);
    return arg0;
}
