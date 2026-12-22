/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003030();                /* extern */
s32 func_020e2b90();                         /* extern */
s32 func_020e85c0(); /* extern */

void func_02095870(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;

    temp_r4 = func_020e2b90(arg2);
    func_02003030(temp_r4 * (func_020e85c0(arg0, arg1, 0, arg2) + 0x64), 0x64);
}
