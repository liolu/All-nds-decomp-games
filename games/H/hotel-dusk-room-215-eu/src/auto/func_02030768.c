#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_0208a708();                         /* extern */
M2C_UNK func_0209d834();                         /* extern */
M2C_UNK func_020a10f8();                         /* extern */

s32 func_02030768(s32 arg0) {
    func_01ff987c(arg0 + 0x214);
    func_0209d834(arg0 + 0x1B8);
    func_020a10f8(arg0 + 0x164);
    func_0208a708(arg0 + 8);
    func_02004fc4(arg0);
    return arg0;
}
