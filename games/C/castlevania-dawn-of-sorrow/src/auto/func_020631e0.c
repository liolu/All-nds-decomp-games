/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02060008();                /* extern */
M2C_UNK func_0206267c();                            /* extern */
M2C_UNK func_02062690();                            /* extern */

void func_020631e0(s32 arg0, s32 arg1, s32 arg2) {
    func_02062690();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_02060008(arg0 + 0x3C + (arg1 * 4), 4);
    func_0206267c();
}
