#include "m2c.h"

M2C_UNK func_01ff9140();                         /* extern */
M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_020521e8();                         /* extern */
M2C_UNK func_02092eb8();                         /* extern */

s32 func_02090ab8(s32 arg0) {
    func_020521e8(arg0 + 0x304);
    func_01ff9140(arg0 + 0x244);
    func_02092eb8(arg0 + 0x218);
    func_01ff987c(arg0 + 0x108);
    return arg0;
}
