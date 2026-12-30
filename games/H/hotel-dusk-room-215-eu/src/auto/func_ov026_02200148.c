#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_020263d4();                         /* extern */
M2C_UNK func_020658b4();                         /* extern */
M2C_UNK func_0208a708();                         /* extern */
M2C_UNK func_0208c904();                         /* extern */
M2C_UNK func_0208e4d0();                         /* extern */

s32 func_ov026_02200148(s32 arg0) {
    func_01ff987c(arg0 + 0x168C);
    func_0208e4d0(arg0 + 0x498);
    func_0208c904(arg0 + 0x448);
    func_0208a708(arg0 + 0x2E0);
    func_020263d4(arg0 + 0xC);
    func_020658b4(arg0);
    func_02004fc4(arg0);
    return arg0;
}
