/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02012210(M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020113d0(s32, s32);           /* extern */
M2C_UNK func_02012258(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_020059a8(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_02012210(arg2, arg3)) {
        func_02012258(arg2, arg3, 0);
    }
    func_020113d0(arg0, arg0 + arg1);
}
