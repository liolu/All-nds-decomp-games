/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003030();                /* extern */
s32 func_020e27e0();                /* extern */
s32 func_020e2b90();                         /* extern */

void func_020e31f4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_020e2b90(arg1);
    func_02003030(temp_r4 * (func_020e27e0(arg0, arg1) + 0x64), 0x64);
}
