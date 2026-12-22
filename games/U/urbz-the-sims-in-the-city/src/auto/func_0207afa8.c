/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0205557c();                         /* extern */
M2C_UNK func_0207aac8();                         /* extern */

s8 func_0207afa8(s32 arg0, s32 arg1, s8 arg2) {
    M2C_FIELD((arg0 + ((arg1 - 0x1F) * 4)), s8 *, 0x20) = arg2;
    func_0207aac8(arg0 + 0x1A);
    func_0205557c(arg0);
    return arg2;
}
