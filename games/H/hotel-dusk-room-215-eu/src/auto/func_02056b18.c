#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_020589b8();                         /* extern */
M2C_UNK func_0209cd74();                         /* extern */

s32 func_02056b18(s32 arg0) {
    func_020589b8(arg0 + 0x2F0);
    func_0209cd74(arg0 + 0x14);
    func_02004fc4(arg0);
    return arg0;
}
