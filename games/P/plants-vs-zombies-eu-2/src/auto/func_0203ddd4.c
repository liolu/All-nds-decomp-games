/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff98a8();                         /* extern */
M2C_UNK func_020c0c40();            /* extern */

void func_0203ddd4(s32 arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r4;

    M2C_FIELD(arg1, s8 *, 4) = 1;
    temp_r4                  = func_01ff98a8(arg2);
    func_020c0c40(arg1, temp_r4, func_01ff98a8(arg3));
}
